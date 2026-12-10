const int IlwaNgA = 2;
const int IlwaNgB = 3;
const int IlwaNgC = 4;
const int Tuldok = 5;
const int IlawNgD = 6;
const int IlawNgE = 7;
const int IlawNgF = 8;
const int IlawNgG = 9;

void setup()
{
pinMode(IlwaNgA, OUTPUT);
pinMode(IlwaNgB, OUTPUT);
pinMode(IlwaNgC, OUTPUT);
pinMode(Tuldok, OUTPUT);
pinMode(IlawNgD, OUTPUT);
pinMode(IlawNgE, OUTPUT);
pinMode(IlawNgF, OUTPUT);
pinMode(IlawNgG, OUTPUT);
}

void loop()
{
//0
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, LOW);
digitalWrite(Tuldok, LOW);

delay(1000);

//1
digitalWrite(IlwaNgA, LOW);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, LOW);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, LOW);
digitalWrite(Tuldok, LOW);

delay(1000);

//2
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, LOW);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);

//3
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);

//4
digitalWrite(IlwaNgA, LOW);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, LOW);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);

//5
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, LOW);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);

//6
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, LOW);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);

//7
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, LOW);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, LOW);
digitalWrite(Tuldok, LOW);

delay(1000);

//8
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);

//9
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);

delay(1000);
}