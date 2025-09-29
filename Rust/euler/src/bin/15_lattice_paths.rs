use num_bigint::BigInt;


fn main() {
    // N is grid size
    let n: i32 = 20;
    let first = (n+1..=n*2).product::<BigInt>();
    let second = (2..n+1).product::<BigInt>();

    let solution: BigInt = &first / &second;
    println!("{}", &solution);

}