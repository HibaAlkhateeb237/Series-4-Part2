////////////////////////////////////////Problem 30//////////////////////////////
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//int ReadNumber(string Message) {
//    int Num;
//    do {
//        cout << Message << endl;
//        cin >> Num;
//    }
//
//    while (Num <= 0);
//
//    return Num;
//}
//int Factorial(int Num) {
//    int counter = 1;
//    for (int i = 1;i <= Num;i++) {
//        counter = counter * i;
//    }
//    return counter;
//}
//
//void PrintResult(int counter) {
//
//    cout << "Factorial : " << counter << endl;
//}
//
//int main()
//{
//    PrintResult(Factorial(ReadNumber("Please Enter Positive Number :")));
//
//}

///////////////Problem 31//////////////////////
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//int ReadNumber() {
//	int Num;
//	cout << "Enter the positive Number :" << endl;
//	cin >> Num;
//	return Num;
//}
//void Powerof2_3_4(int Num) {
//	int a, b, c;
//	a = Num * Num;
//	b= Num*Num*Num;
//	c = Num*Num*Num;
//
//	cout << a << "" << b << "" << c << endl;
//}
//
//
//int main()
//{
//	Powerof2_3_4(ReadNumber());
//
//}
////////////////////////////Problem32/////////////////////////////////
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//int  ReadNumber() {
//	int Num;
//	cout << "Enter the Number :" << endl;
//	cin >> Num;
//	return Num;
//	
//}
//int  ReadPower() {
//	int Pow;
//	cout << "Enter the Power :" << endl;
//	cin >> Pow;
//	return Pow;
//
//}
//int  PrintResult(int Num,int Pow) {
//
//	//int Counter = 1;
//	int Result=1;
//	if (Pow == 0) 
//		return 1;
//	else
//		for (int i = 1;i <= Pow;i++) {
//
//		Result = Num * Result;
//	
//	}
//	return Result;
//}
//
//int main()
//{
//
//	cout << PrintResult(ReadNumber(), ReadPower()) << endl;
//
//}
///////////////////////////Problem 33///////////////////////
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//int ReadGrade(int From,int To) {
//	int Grade;
//	do {
//		cout << "Please Enter Your Grade thr Range between 0,100:" << endl;
//		cin >> Grade;
//
//	} while (Grade<From || Grade>To);
//
//	return Grade;
//}
//char PrintResult(int Grade) {
//	if (Grade >= 90 && Grade <= 100)
//		return 'A';
//	else if (Grade >= 80 && Grade <= 89)
//		return 'B';
//	else if (Grade >= 70 && Grade <= 79)
//		return 'C' ;
//	else if (Grade >= 60 && Grade <= 69)
//		return 'D' ;
//	else if (Grade >= 50 && Grade <= 59)
//		return 'E' ;
//	else
//		return 'F' ;
//}
//
//int main()
//{
//	
//	cout << "Result is :" << PrintResult(ReadGrade(0, 100)) << endl;
//	
//
//}
///////////////////////Problem 34/////////////////////////
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//int  ReadTotalSales(){
//	int s1;
//	cout << "Enter Your Sales :" << endl;
//	cin >> s1;
//		return  s1;
//}
//
//float CalculatePercentage(int s1) {
//
//	if (s1 > 1000000)
//		return  0.01;
//
//	else if (s1 >= 500000 && s1 <= 1000000)
//		return 0.02;
//	else if (s1 >= 100000 && s1 <= 500000)
//		return 0.03;
//	else if (s1 >= 50000 && s1 <= 100000)
//		return 0.05;
//
//	else return 0.00;
//}
//float 	 CalculateTotalComission(int s1) {
//	return CalculatePercentage(s1) * s1;
//	}
//int main()
//{
//
//	cout << "The Percentage :" << CalculateTotalComission(ReadTotalSales()) << endl;
//

//}
////////////////////////////////Problem 35///////////////////////////////
//#include <iostream>
//#include <math.h>
//using namespace std;
//
//struct stCurrencies {
//float	Pennies, Nickels, Dimes, Quarters, Dollars;
//};
//stCurrencies  ReadCurrencies(){
//	stCurrencies info;
//	cout << "Enter the Pennies :" << endl;
//	cin >>info. Pennies;
//	cout << "Enter the Nickels :" << endl;
//	cin >> info.Nickels;
//	cout << "Enter the Dimes :" << endl;
//	cin >> info.Dimes;
//	cout << "Enter the  Quarters :" << endl;
//	cin >> info.Quarters;
//	cout << "Enter the Dollars :" << endl;
//	cin >> info.Dollars;
//	return info;
//}
//
//float CalculateTotalPennies(stCurrencies info) {
//	float TotalPennies = (info.Pennies * 1) + (info.Nickels * 5) +
//		(info.Dimes * 10) + (info.Quarters * 25) + (info.Dollars * 100);
//	return TotalPennies;
//}
//float CalculateTotalDollars(float TotalPennies) {
//	float TotalDollars=(TotalPennies / 100);
//	return TotalDollars;
//}
//		
//int main()
//{
//
//	cout << "The Total Pennies is :" << CalculateTotalPennies(ReadCurrencies());
//
//	cout << "The Total Dollars is :" << CalculateTotalDollars(CalculateTotalPennies(ReadCurrencies()));
//
//
//}
/////////////////////////////////Problem 36///////////////////////////
//#include <iostream>
//using namespace std;
//
//enum enOperationType { Add = '+', Subtract = '-', Multiple = '*', division = '/' };
//
//float ReadNumbers(string Message) {
//    float Number;
// 
//    cout << Message;
//    cin >> Number;
//    return Number;
// 
//}
//enOperationType ReadOperation(string Message) {
//    char  OT='+';
//    cout << Message << endl;
//    cin >> OT;
//    return enOperationType(OT);
//}
//
//float CalculateOperation(float Num1, float Num2, enOperationType opType) {
// 
//
//    switch (opType) {
//    case enOperationType::Add :
//      return  Num1 + Num2;
//
//    case  enOperationType::Subtract:
//      return    Num1 - Num2;
//    
//    case enOperationType::Multiple:
//        return Num1 * Num2;
//       
//    case enOperationType::division:
//
//        if (Num2 != 0)
//           return  Num1 / Num2;
//       
//    default:
//        return  Num1 + Num2;
//           }
//
//  
//}
//
//int main() {
//
//    float Num1 = ReadNumbers("Please Enter Number 1 :");
//    float Num2 = ReadNumbers("Please Enter Number 2 :");
//
//    enOperationType  opType = ReadOperation("Enter The Operation +,-,/,* :");
//  
//
//    float result = CalculateOperation(Num1, Num2, opType);
//    cout << "The result of the operation is: " << result << endl;
//
//    return 0;
//}
///////////////////////Problem 37/////////////////////////////
//#include <iostream>
//#include <string>
//
//using namespace std;
//
//float ReadNumber(string Message) {
//    float Num;
//    cout << Message << endl;
//    cin >> Num;
//    return Num;
//}
//
//    float SumNumbers() {
//        float Num=0;
//        int Counter = 1;
//         float  sum = 0;
//
//        do {
//          Num= ReadNumber("Pleas enter a Number : " +
//              to_string(Counter));
//          
//            if (Num == -99)
//                break;
//
//                sum += Num;
//            Counter++;
//        } while (Num != -99);
//
//        return sum;
//    }
//
//
//
//
//int main() {
//    cout << "The sum of numbers is: " << SumNumbers() << endl;
//}
//////////////////////////////Problem 38//////////////////////////////////
//#include <iostream> 
//#include <string> 
//using namespace std;
//
//enum enPrimNotPrime { Prime = 1, NotPrime = 2 };
//
//float ReadPositiveNumber(string Message)
//{
//	float Number = 0;
//	do
//	{
//		cout << Message << endl;
//		cin >> Number;
//	} while (Number <= 0);
//
//	return Number;
//}
//
//enPrimNotPrime CheckPrime(int Number)
//{
//	int M = round(Number / 2);
//
//	for (int Counter = 2; Counter <= M; Counter++)
//	{
//
//		if (Number % Counter == 0)
//			return enPrimNotPrime::NotPrime;
//	}
//	return  enPrimNotPrime::Prime;;
//}
//void PrintNumberType(int Number)
//{
//	switch (CheckPrime(Number))
//	{
//	case enPrimNotPrime::Prime:
//		cout << "The number is Prime \n";
//		break;
//
//	case enPrimNotPrime::NotPrime:
//		cout << "The number is Not Prime \n";
//		break;
//
//	}
//}
//int main()
//{
//	PrintNumberType(ReadPositiveNumber("Pleas enter a positive number"));
//		
//}
///////////////////////////////////Problem39///////////////////////////////
//#include <iostream>
//#include <string>
//
//using namespace std;
//
//float ReadNumberPositive(string Message) {
//
//	cout << Message << endl;
//	float Number;
//	do {
//		cin >> Number;
//
//	} while (Number < 0);
//	return Number;
//}
//float CalculateRemainder(float invoice, float TotalPaid) {
//	return invoice - TotalPaid;
//}
//int main() {
//	float invoice = ReadNumberPositive("Please Enter invoice :");
//	float TotalPaid= ReadNumberPositive("Please Enter Total Paid :");
//	cout << endl;
//	cout << "The Total Bill : "<< invoice << endl;
//	cout <<"The Total Paid : "<<TotalPaid<<endl;
//
//	cout <<" **************************" << endl;
//	cout << "The remainder of the bill : " << CalculateRemainder(invoice,TotalPaid) << endl;
//
//}
