/* FUN_005e552c @ 005e552c  depth=0 */
/*   str: False input '%s' for hex value */
/*   str: seeking invalid position */

void FUN_005e552c(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  pcVar2 = *(char **)(DAT_021bb1a0 + 0x54);
  uVar4 = 0xffffffff;
  pcVar6 = pcVar2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = ~uVar4 - 1;
  if (~uVar4 != 1) {
    if (iVar5 < 1) {
      uVar4 = 0;
      iVar5 = 0;
    }
    else {
      iVar3 = 0;
      uVar4 = 0;
      do {
        cVar1 = pcVar2[iVar3];
        switch(cVar1) {
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
          uVar4 = uVar4 * 0x10 + -0x30 + (int)cVar1;
          break;
        default:
          FUN_019967b0("False input \'%s\' for hex value",pcVar2);
          return;
        case 'A':
        case 'B':
        case 'C':
        case 'D':
        case 'E':
        case 'F':
          uVar4 = uVar4 * 0x10 + -0x37 + (int)cVar1;
          break;
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        case 'e':
        case 'f':
          uVar4 = uVar4 * 0x10 + -0x57 + (int)cVar1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar5);
      iVar5 = (int)uVar4 >> 0x1f;
    }
    if ((DAT_021bb13c < iVar5) || ((DAT_021bb13c <= iVar5 && (DAT_021bb138 <= uVar4)))) {
      FUN_019967b0("seeking invalid position");
    }
    else {
      FUN_005bfdf0(uVar4,iVar5);
    }
  }
  return;
}


