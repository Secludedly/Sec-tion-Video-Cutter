/* FUN_00401c6c @ 00401c6c  depth=2 */

int FUN_00401c6c(void)

{
  char cVar1;
  char *in_EAX;
  char cVar2;
  byte bVar3;
  int in_EDX;
  int iVar4;
  char cVar5;
  
  FUN_0053cca8(0xc,6,"\nAAC_PROBE: %d bytes\n");
  if (0 < in_EDX + -3) {
    iVar4 = 0;
    do {
      cVar1 = *in_EAX;
      if (cVar1 == -1) {
        bVar3 = in_EAX[1];
        if ((bVar3 & 0xf6) == 0xf0) goto LAB_00401d4e;
        cVar5 = in_EAX[3];
        cVar2 = in_EAX[2];
      }
      else if (cVar1 == 'A') {
        bVar3 = in_EAX[1];
        if (bVar3 == 0x44) {
          cVar2 = in_EAX[2];
          if (cVar2 == 'I') {
            cVar5 = in_EAX[3];
            if (cVar5 == 'F') goto LAB_00401d4e;
            bVar3 = 0x44;
          }
          else {
            cVar5 = in_EAX[3];
            bVar3 = 0x44;
          }
        }
        else {
          cVar5 = in_EAX[3];
          cVar2 = in_EAX[2];
        }
      }
      else {
        cVar5 = in_EAX[3];
        cVar2 = in_EAX[2];
        bVar3 = in_EAX[1];
      }
      FUN_0053cca8(0xc,6,"AUDIO PAYLOAD: %x %x %x %x\n",cVar1,bVar3,cVar2,cVar5);
      iVar4 = iVar4 + 1;
      in_EAX = in_EAX + 1;
    } while (iVar4 < in_EDX + -3);
  }
  iVar4 = 0;
LAB_00401d4e:
  FUN_0053cca8(0xc,6,"\nAAC_PROBE: ret %d\n",iVar4);
  return iVar4;
}


