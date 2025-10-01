
fn main() {
    let mut pyramid = Vec::<Vec<u32>>::new();

    let filename = "src/bin/data/18_triangle.txt";
    let contents = std::fs::read_to_string(filename).expect("Something went wrong reading the file");
    for line in contents.lines() {
        let row: Vec<u32> = line
            .split_whitespace()
            .map(|x| x.parse().expect("Expected an integer"))
            .collect();
        pyramid.push(row);
    }


    // Iterate from bottom to top starting with the second to last row
    for i in (0..pyramid.len()-1).rev() {
        // Compare the two possible next values of the row and add the larger
        for j in 0..pyramid[i].len() {
            pyramid[i][j] += std::cmp::max(pyramid[i + 1][j], pyramid[i + 1][j + 1]);
        }
    }

    println!("{}", pyramid[0][0]);


    
}