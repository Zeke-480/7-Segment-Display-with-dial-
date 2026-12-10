const int IlwaNgA = 2;
const int IlwaNgB = 3;
const int IlwaNgC = 4;
const int Tuldok = 5;
const int IlawNgD = 6;
const int IlawNgE = 7;
const int IlawNgF = 8;
const int IlawNgG = 9;
const int Dial = A5;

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
pinMode(Dial, INPUT);
}

void loop()
{

int DialValue = analogRead(A5);
int Numero = map(DialValue, 0, 1023, 0, 9);

switch(Numero)
{
case 0:
IlawNgZero();
break;

case 1:
UnangIlaw();
break;

case 2:
PangalawangIlaw();
break;

case 3:
PangatlongIlaw();
break;

case 4:
PangApatNaIlaw();
break;

case 5:
PangLimangIlaw();
break;

case 6:
IkaAnimNaIlaw();
break;

case 7:
PangPitongIlaw();
break;

case 8:
PangWalongIlaw();
break;

case 9:
PangSiyamNaIlaw();
break;
}
}

void IlawNgZero()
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
}

void UnangIlaw()
{
//1
digitalWrite(IlwaNgA, LOW);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, LOW);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, LOW);
digitalWrite(Tuldok, LOW);
}

void PangalawangIlaw()
{
//2
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, LOW);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}

void PangatlongIlaw()
{
//3
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}

void PangApatNaIlaw()
{
//4
digitalWrite(IlwaNgA, LOW);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, LOW);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}

void PangLimangIlaw()
{
//5
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, LOW);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}


void IkaAnimNaIlaw()
{
//6
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, LOW);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}

void PangPitongIlaw()
{
//7
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, LOW);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, LOW);
digitalWrite(IlawNgG, LOW);
digitalWrite(Tuldok, LOW);
}

void PangWalongIlaw()
{
//8
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, HIGH);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}

void PangSiyamNaIlaw()
{
//9
digitalWrite(IlwaNgA, HIGH);
digitalWrite(IlwaNgB, HIGH);
digitalWrite(IlwaNgC, HIGH);
digitalWrite(IlawNgD, HIGH);
digitalWrite(IlawNgE, LOW);
digitalWrite(IlawNgF, HIGH);
digitalWrite(IlawNgG, HIGH);
digitalWrite(Tuldok, LOW);
}