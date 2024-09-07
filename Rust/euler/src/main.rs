pub mod tools;
use tools::factors;

fn main() {
    let num = 23205;
    let primefacts = factors::prime_factors(num);
    for num in primefacts {
        println!("{}", num);
    }
}
