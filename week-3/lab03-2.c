#include <stdio.h>
#include <stdlib.h>

int main(){
    char m_str[100], n_str[100];
    long long m, n, gcd, lcm, temp, a, b;

    fgets(m_str, 100, stdin);
    m = atoll(m_str);

    fgets(n_str, 100, stdin);
    n = atoll(n_str);

    a = m;
    b = n;

    while (b != 0){
        temp = a % b;
        a = b;
        b = temp;
        
    }

    gcd = a;
    lcm = (m / gcd) * n;

    printf("GCD: %lld\nLCM: %lld", gcd, lcm);

    return 0;

}