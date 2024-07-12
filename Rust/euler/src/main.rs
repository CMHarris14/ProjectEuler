pub mod tools;

fn main() {
    let num = 17014118346046923172;
    let facts = tools::factors::factor(num); 
    print!("{:?}", facts);
}
