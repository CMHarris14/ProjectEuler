
fn main() {
    let mut pyramid: Vec<Vec<u32>> = vec![vec![]];

    pyramid[0].push(75);
    pyramid.push(vec![95, 64]);
    pyramid.push(vec![17, 47, 82]);
    pyramid.push(vec![18, 35, 87, 10]);
    pyramid.push(vec![20, 4, 82, 47, 65]);
    pyramid.push(vec![19, 1, 23, 75, 3, 34]);
    pyramid.push(vec![88, 2, 77, 73, 7, 63, 67]);
    pyramid.push(vec![99, 65, 4, 28, 6, 16, 70, 92]);
    pyramid.push(vec![41, 41, 26, 56, 83, 40, 80, 70, 33]);
    pyramid.push(vec![41, 48, 72, 33, 47, 32, 37, 16, 94, 29]);
    pyramid.push(vec![53, 71, 44, 65, 25, 43, 91, 52, 97, 51, 14]);
    pyramid.push(vec![70, 11, 33, 28, 77, 73, 17, 78, 39, 68, 17, 57]);
    pyramid.push(vec![91, 71, 52, 38, 17, 14, 91, 43, 58, 50, 27, 29, 48]);
    pyramid.push(vec![63, 66, 4, 68, 89, 53, 67, 30, 73, 16, 69, 87, 40, 31]);
    pyramid.push(vec![4, 62, 98, 27, 23, 9, 70, 98, 73, 93, 38, 53, 60, 4, 23]);

    // Iterate from bottom to top starting with the second to last row
    for i in (0..pyramid.len()-1).rev() {
        // Compare the two possible next values of the row and add the larger
        for j in 0..pyramid[i].len() {
            pyramid[i][j] += std::cmp::max(pyramid[i + 1][j], pyramid[i + 1][j + 1]);
        }
    }

    println!("{}", pyramid[0][0]);


    
}