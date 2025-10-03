
fn cansplit(tosplit: u64, sum: u64) -> bool {
    let strsplit: String = tosplit.to_string();

    let mut left: String = strsplit[0..strsplit.len()/2].to_string();
    let mut right: String = strsplit[strsplit.len()/2..].to_string();

    if right.chars().nth(0).unwrap() == '0' {
        return false;
    }

    if left.parse::<u64>().unwrap() + right.parse::<u64>().unwrap() == sum {
        return true;
    }


    if tosplit % 2 != 0 {
        left = strsplit[0..(strsplit.len()/2)+1].to_string();
        right = strsplit[(strsplit.len()/2)+1..].to_string();

        if !right.is_empty() {
            if right.chars().nth(0).unwrap() == '0' {
                return false;
            }
        } else {
            return false;
        }
    }
    
    if left.parse::<u64>().unwrap() + right.parse::<u64>().unwrap() == sum {
        return true;
    }

    false
}

fn main() {
    let n = 16;
    let mut t = 0;

    let mut apb = 4;
    let mut ab = apb*apb;

    while ab.to_string().len() < n+1 {
        
        if cansplit(ab, apb) {
            println!("Found: {} - Split Sum: {}", ab, apb);
            t += ab;
        }
        apb += 1;
        ab = apb*apb;
    }

    println!("{}", t);
}