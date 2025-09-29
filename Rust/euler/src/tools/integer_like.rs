use std::ops::{Add, AddAssign, Div, DivAssign, Mul, MulAssign, Rem, RemAssign, Sub};
use num_traits::{ToPrimitive, FromPrimitive, Num, Pow};
use rand::Rng;
use num_bigint::BigInt;

pub trait IntegerLike:
    Clone 
    + PartialOrd 
    + Add<Output = Self> 
    + Sub<Output = Self> 
    + Mul<Output = Self> 
    + Div<Output = Self> 
    + Rem<Output = Self> 
    + AddAssign 
    + RemAssign 
    + DivAssign 
    + MulAssign 
    + ToPrimitive 
    + FromPrimitive 
    + From<i32> 
    + Num 
    + Pow<Self>
{
    fn is_even(&self) -> bool {
        self.clone() % Self::from(2) == Self::zero()
    }

    fn square(&self) -> Self { self.clone() * self.clone() }

    fn random_in_range(low: &Self, high: &Self) -> Self {
        let mut rng = rand::thread_rng();
        return rng.random_range(*low..=*high)
    }

    fn modpow(base: &Self, exp: &Self, modulus: &Self) -> Self;

    fn is_prime(&self) -> bool {
        // Cache self in case of insanely large numbers. ie: ibig values
        // Marginal gains here due to other neccessary clones but everything counts probably
        let n = self.clone();

        if n <= Self::from(1) { return false; }
        if n == Self::from(2) || n == Self::from(3) { return true; }
        if n.clone() % Self::from(2) == Self::zero() 
            || n.clone() % Self::from(3) == Self::zero() { return false; }

        // Trial by division for small numbers
        if n <= Self::from(i32::MAX) {
            let mut i = Self::from(5);
            while i.clone().square() <= n {
                if n.clone() % i.clone() == Self::zero() 
                    || n.clone() % (i.clone() + Self::from(2)) == Self::zero() { return false; }
                i += Self::from(6);
            }
            return true;
        }
        // Switch to Miller-Rabin for big numbers
        else {
            let mut d = n.clone() - Self::from(1);
            let mut s = Self::zero();
            while d.clone() % Self::from(2) == Self::zero() {
                d /= Self::from(2);
                s += Self::from(1);
            }
            
            for(_, i) in (0..10).enumerate() {
                let a = Self::random_in_range(&Self::from(2), &(n.clone() - Self::from(2)));
                let mut x = Self::modpow(&a, &d, &n);

                if x == Self::one() || x == n.clone() - Self::one() { continue; }

                let mut r = Self::one();
                while r < s.clone() - Self::one() {
                    x = Self::modpow(&x, &Self::from(2), &n);
                    if x == n.clone() - Self::one() { continue;}
                    r += Self::one();
                }
                return false;
            }
        }
        return true;
    }
}

impl<T> IntegerLike for T where
    T: Clone 
    + PartialOrd 
    + Add<Output = Self> 
    + Sub<Output = Self> 
    + Mul<Output = Self> 
    + Div<Output = Self> 
    + Rem<Output = Self> 
    + AddAssign 
    + RemAssign 
    + DivAssign 
    + MulAssign 
    + ToPrimitive 
    + FromPrimitive 
    + From<i32> 
    + Num 
    + Pow<Self>
{
    fn modpow(base: &Self, exp: &Self, modulus: &Self) -> Self {
        let mut result = Self::one();
        let mut base = base.clone() % modulus.clone();
        let mut exp = exp.clone();

        while exp > Self::zero() {
            if exp.clone() % Self::from(2) == Self::one() {
                result = (result * base.clone()) % modulus.clone();
            }
            exp /= Self::from(2);
            base = (base.clone() * base.clone()) % modulus.clone();
        }
        return result
    }
}

// Impl for IBig
impl IntegerLike for BigInt {
    fn random_in_range(low: &Self, high: &Self) -> Self {
        let mut rng = rand::rng();
        return BigInt::;
    }

    fn modpow(base: &Self, exp: &Self, modulus: &Self) -> Self {
        return base.modpow(exp, modulus)
    }
}