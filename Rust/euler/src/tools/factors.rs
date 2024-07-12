use std::thread;

fn int_sqrt(n: i128) -> i128 {
    let mut x = n;
    let mut y = (x + 1) >> 1;
    while y < x {
        x = y;
        y = (x + n / x) >> 1;
    }
    return x
}

fn generate_ranges(value: i128, segments: i128) -> Vec<(i128, i128)> {
    let segment_size = value / segments;
    let mut ranges = Vec::new();
    let mut start = 1;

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

fn factors_range(n: i128, start: i128, end: i128) -> Vec<i128> {
    let mut result = Vec::new();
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
    let limit = int_sqrt(n);
    let mut threads = vec![];

    let ranges = generate_ranges(limit, 2);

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

// pub fn prime_factor(n: i64)