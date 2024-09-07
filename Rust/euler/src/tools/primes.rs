use super::math;

pub fn prime_sieve(limit: i128) -> Vec<i128> {
    if limit < 2 {
        return Vec::new();
    }

    //Use usize since we can't use Vec<i128> directly for indexing
    let limit_usize = limit as usize;
    let mut sieve = vec![true; limit_usize + 1];
    sieve[0] = false;
    sieve[1] = false;

    let sqrt_limit = math::int_sqrt(limit);

    for num in 2..=sqrt_limit {
        if sieve[num as usize] {
            let mut multiple = num * num;
            while multiple <= limit {
                sieve[multiple as usize] = false;
                multiple += num;
            }
        }
    }

    // Collect primes
    sieve
        .iter()
        .enumerate()
        .filter(|&(_, &is_prime)| is_prime)
        .map(|(i, _)| i as i128)
        .collect()
}

pub fn is_prime(n: i128) -> bool {
    if n <= 1 { return false; }
    if n == 2 || n == 3 { return true; }
    if n % 2 == 0 || n % 3 == 0 { return false; }

    let mut i = 5;
    while i*i <= n {
        if n % i == 0 || n % (i + 2) == 0 { return false; }
        i += 6;
    }
    return true;
}