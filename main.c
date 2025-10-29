#include <stdio.h>

int main () {
    //bai3
    float averageScore;
    printf("Nhap vao diem trung binh(0-10): ");
    scanf("%f",&averageScore);

    if(averageScore>=8){
        printf("Hoc luc gioi");
    }else if(averageScore>=6.5){
        printf("Hoc luc kha");
    }else if(averageScore>=5){
        printf("Hoc luc trung binh");
    }else{
        printf("Hoc luc yeu");
        //bài4
        int incomeLevel;
        float tax, taxesPayable;
        printf("Nhap vao muc thu nhap 1 thang: ");
        scanf("%d",&incomeLevel);

        if(incomeLevel<=5){
            tax = 0.05;
        }else if(incomeLevel<=10){
            tax = 0.1;
        }else{
            tax = 0.15;
        }
        taxesPayable=incomeLevel*tax;
        printf("Thue thu thap phai dong: %.2f",taxesPayable);
	//bai5
        int age, money;
        const int ticketPrice = 20000;
        printf("Nhap vao tuoi cua khach hang: ");
        scanf("%d",&age);

        if(age<0||age>100){
            printf("Tuoi khong hop le");
        }
        if(age<6){
            money = ticketPrice * 0;
        }else if(age<=18){
            money = ticketPrice * 0.5;
        }else if(age<=60){
            money = ticketPrice * 1;
        }else{
            money = ticketPrice * 0.7;
        }
        printf("So tien ve: %d",money);
    }
    //bai6
    float a,b;
    char operato;
    printf("Nhap vao so a: ");
    scanf("%f",&a);
    printf("Nhap vao so b: ");
    scanf("%f",&b);
    printf("Nhap vao toan tu(+,-,*,/): ");
    scanf("%s",&operato);

    switch(operato){
        case '+':
            printf("Ket qua la: %.2f",a+b);
            break;
        case '-':
            printf("Ket qua la: %.2f",a-b);
            break;
        case '*':
            printf("Ket qua la: %.2f",a*b);
            break;
        case '/':
            if(b==0){
                printf("Khong the chia cho 0");
            }else{
                printf("Ket qua la: %.2f",a/b);
            }
            break;
        default:
            printf("Toan tu khong hop le");
            break;
    }
    //bai7
    char input;
    printf("Enter the char :");
    scanf("%c",&input);
    if (input >= 'a' && input <= 'z'){
        input -= 32;
        printf("Chu hoa tuong ung la :%c\n",input);
    }else if(input >= 'A' && input <= 'Z'){
        input += 32;
        printf("Chu hoa tuong ung la :%c\n",input);
    }else{
        printf("Day ko phai la chu cai");
    }
    //bai8
    //bai8
    int water, totalBill, level1=6000, level2=7000, level3=8500, level4=10000;
    printf("Nhap vao so met khoi nuoc tieu thu trong thang: ");
    scanf("%d",&water);

    if(water<=10){
        totalBill = water*level1;
    }else if(water<=20){
        totalBill = 10*level1 + (water-10)*level2;
    }else if(water<=30){
        totalBill = 10*level1 + 10*level2 + (water-20)*level3;
    }else{
        totalBill = 10*level1 + 10*level2 + 10*level3 + (water-30)*level4;
    }
    printf("Tong tien cuoi thang: %d",totalBill);
}
//bai9
float salaryCoefficient,salary,reward = 200000;
int workingDay,position,Allowances;
printf("Nhap vao he so luong :");
scanf("%f",&salaryCoefficient);
printf("Nhap vao so ngay trong thang :");
scanf("%d",&workingDay);
printf("Nhap vao chuc vu :");
scanf("%d",&position);
switch(position){
    case 1:
        Allowances = 500000;
        break;
    case 2:
        Allowances = 1000000;
        break;
    case 3:
        Allowances = 2000000;
        break;
    default :
        printf("Chuc vu ko hop le");
}
if(workingDay > 26){
    salary = (workingDay -26) * reward + workingDay * 160000 * salaryCoefficient + Allowances ;
}else{
    salary = workingDay * 160000 * salaryCoefficient + Allowances;
}
printf("Luong cua nhan vien 1 thang la : %.1f",salary);
//bai10
//1.khai bao bien

float electricityUsage, electricityComsumption, additionFee, totalBill;
int comsumerType;
float ADDITION_FEE_FAMILY = 0.05, ADDITION_FEE_BUSINESS = 0.1, ADDITION_FEE_PRODUCTION = 0.08;
float PRICE_LEVEL_1 = 1500, PRICE_LEVEL_2= 2000, PRICE_LEVEL_3= 2500,PRICE_LEVEL_4= 3000;

//2.nhap du lieu

printf("Nhap vao so dien tieu thu cua thang: ");
scanf("%f",&electricityUsage);
printf("Nhap vao loai ho tieu dung: ");
scanf("%d",&comsumerType);
//3.tinh toan

if(electricityUsage<=50){
    electricityComsumption=electricityUsage*PRICE_LEVEL_1;
}else if(electricityUsage<=100){
    electricityComsumption=50*PRICE_LEVEL_1 + (electricityUsage-50)*PRICE_LEVEL_2;
}else if(electricityUsage<=150){
    electricityComsumption=50*PRICE_LEVEL_1 + 50*PRICE_LEVEL_2 + (electricityUsage-100)*PRICE_LEVEL_3;
}else{
    electricityComsumption=50*PRICE_LEVEL_1 + 50*PRICE_LEVEL_2 + 50*PRICE_LEVEL_3 + (electricityUsage-200)*PRICE_LEVEL_4;
}

switch (comsumerType){
    case 1:
        additionFee = electricityComsumption * ADDITION_FEE_FAMILY;
        break;
    case 2:
        additionFee = electricityComsumption * ADDITION_FEE_BUSINESS;
        break;
    default:
        additionFee = electricityComsumption * ADDITION_FEE_PRODUCTION;
        break;
}
totalBill = electricityComsumption + additionFee;
//4.in ket qua
printf("Tong tien thanh toan cuoi thang la: %.1f\n",totalBill);
}
}