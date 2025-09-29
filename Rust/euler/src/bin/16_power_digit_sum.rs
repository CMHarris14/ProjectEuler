use num_bigint::BigInt;

fn main() {
    let n : u32 = 1000;

    let value = BigInt::from(2).pow(n);

    let digit_sum = value.to_string()
        .chars()
        .map(|c| c.to_digit(10)
        .unwrap())
        .sum::<u32>();

    print!("{}", digit_sum);

}