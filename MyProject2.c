void main() {
TRISB=0xFF;
TRISD=0x00;

PORTB=0x00;
PORTD=0x00;

while(1){
if(PORTB.RB0==0)
  PORTD.RD0=0;
else
  PORTD.RD0=1;
  }
}