use std::thread;
use super::math;
use super::primes;


//Divide a value range into pieces to be procesed on seperate threads
fn generate_ranges(value: i128, segments: i128) -> Vec<(i128, i128)> {
    let segment_size: i128 = value / segments;
    let mut ranges: Vec<(i128, i128)> = Vec::new();
    let mut start: i128 = 1;

    for i in 0..segments {
        let end = if i == segments - 1 {
            value
        } else {
            start + segment_size - 1
        };
        ranges.push((start, end));
        start = end + 1;
    }

    return ranges
}

//Find all factors for n in a given range
fn factors_range(n: i128, start: i128, end: i128) -> Vec<i128> {
    let mut result: Vec<i128> = Vec::new();
    for i in start..=end {
        if n % i == 0 {
            result.push(i);
            if i != n / i {
                result.push(n / i);
            }
        }
    }
    return result
}

pub fn factor(n: i128) -> Vec<i128> {
    //Limit the search range to no more than the square root
    let limit: i128 = math::int_sqrt(n);
    let mut threads: Vec<thread::JoinHandle<Vec<i128>>> = vec![];

    let ranges: Vec<(i128, i128)> = generate_ranges(limit, 12);

    //Assign ranges to seperate threads
    for &(start, end) in &ranges {
        let n_clone = n;
        threads.push(thread::spawn(move || factors_range(n_clone, start, end)));
    }

    let mut result = Vec::new();

    for t in threads {
        let mut partial_result = t.join().unwrap();
        result.append(&mut partial_result);
    }

    result.sort();
    result.dedup();
    return result
}

pub fn prime_factors(n: i128) -> Vec<i128> {
    let factors: Vec<i128> = factor(n);
    let mut prime_factors: Vec<i128> = vec![];
    for &num in &factors{
        if primes::is_prime(num){
            prime_factors.push(num);
        }
    }
    return prime_factors;
}