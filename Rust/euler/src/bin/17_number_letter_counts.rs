fn number_to_words(n: u32) -> String {
    assert!(n <= 999, "Only supports numbers up to 999");

    let ones = [
        "", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    ];

    let teens = [
        "ten", "eleven", "twelve", "thirteen", "fourteen",
        "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
    ];

    let tens = [
        "", "", "twenty", "thirty", "forty",
        "fifty", "sixty", "seventy", "eighty", "ninety"
    ];

    let mut words = String::new();

    if n >= 100 {
        words.push_str(ones[(n / 100) as usize]);
        words.push_str(" hundred");
        if n % 100 != 0 {
            words.push_str(" and");
        }
    }
    
    let remainder = n % 100;
    if remainder >= 20 {
        words.push_str(tens[(remainder / 10) as usize]);
        if remainder % 10 != 0 {
            words.push(' ');
            words.push_str(ones[(remainder % 10) as usize]);
        }
    } else if remainder >= 10 {
        words.push_str(teens[(remainder - 10) as usize]);
    } else if remainder > 0 {
        words.push_str(ones[remainder as usize]);
    } else if words.is_empty() {
        words.push_str("zero");
    }

    words
}

fn main() {
    let mut count = 0;

    for i in 1..=999 {
        let word = number_to_words(i);
        // Count characters, filtering out spaces
        count += word.chars().filter(|&c| c != ' ' && c != '-').count();
    }

    // Include 'one thousand' here 
    // so I don't have to in the number_to_words function
    count += 11;

    println!("{}", count);

}