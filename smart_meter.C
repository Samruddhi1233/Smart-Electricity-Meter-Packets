#include <stdio.h>

struct Meter
{
    int meter_id;
    char name[30];
    int units;
};

union Bill
{
    float amount;
    float balance;
};

int main()
{
    struct Meter m;
    union Bill b;
    int type;

    printf("SMART ELECTRICITY METER\n");

    printf("Enter Meter ID: ");
    scanf("%d", &m.meter_id);

    printf("Enter Consumer Name: ");
    scanf("%29s", m.name);

    printf("Enter Units Consumed: ");
    scanf("%d", &m.units);

    printf("1. Prepaid\n2. Postpaid\n");
    printf("Enter Packet Type: ");
    scanf("%d", &type);

    if(type == 1)
    {
        b.balance = 500 - (m.units * 5);
        printf("Remaining Balance: %.2f", b.balance);
    }
    else if(type == 2)
    {
        b.amount = m.units * 5;
        printf("Electricity Bill: %.2f", b.amount);
    }
    else
    {
        printf("Invalid Packet Type");
    }

    return 0;
}
