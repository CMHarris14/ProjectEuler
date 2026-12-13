use std::fs;

fn score_name(name: &String) -> i64 {
    let mut score = 0;
    for c in name.chars() {
        score += (c as i64) - 64;
    }
    score
}

fn main()-> Result<(), Box<dyn std::error::Error>> {
    let name_list: String = fs::read_to_string("./src/bin/data/22_names.txt")?;


    let mut names: Vec<String> = name_list
        .split(',')
        .map(|n| n.trim().replace('"', ""))
        .collect();

    names.sort();


    let mut total_score: i64 = 0;
    for (i, name) in names.iter().enumerate() {
        let name_score = (i as i64 + 1) * score_name(name);

        total_score += name_score;
    }

    println!("{}", total_score);
    Ok(())
}