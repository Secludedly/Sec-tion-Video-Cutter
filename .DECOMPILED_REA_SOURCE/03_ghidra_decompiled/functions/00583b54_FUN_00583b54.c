/* FUN_00583b54 @ 00583b54  depth=0 */
/*   str: little-endian  */
/*   str: big-endian  */
/*   str: mu-law  */
/*   str: A-law  */
/*   str: MPEG-2  */
/*   str: IMA-ADPCM  */
/*   str: unknown format  */
/*   str: %d-bit  */
/*   str: float  */
/*   str: unsigned  */
/*   str: signed  */

int FUN_00583b54(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_3 < 1) {
    return 0;
  }
  param_3 = param_3 + -1;
  if ((param_1 & 1) == 0) {
    iVar1 = FUN_0198add0(param_2,param_3,"big-endian ");
    if ((param_1 & 0x1c0) == 0) goto LAB_00583b9e;
LAB_00583c4b:
    param_1 = param_1 & 0x1c0;
    if (param_1 == 0xc0) {
      pcVar4 = "MPEG-2 ";
    }
    else if (param_1 < 0xc1) {
      if (param_1 == 0x40) {
        pcVar4 = "mu-law ";
      }
      else if (param_1 == 0x80) {
        pcVar4 = "A-law ";
      }
      else {
LAB_00583c6a:
        pcVar4 = "unknown format ";
      }
    }
    else if (param_1 == 0x100) {
      pcVar4 = "AC3 ";
    }
    else {
      if (param_1 != 0x140) goto LAB_00583c6a;
      pcVar4 = "IMA-ADPCM ";
    }
  }
  else {
    iVar1 = FUN_0198add0(param_2,param_3,"little-endian ");
    if ((param_1 & 0x1c0) != 0) goto LAB_00583c4b;
LAB_00583b9e:
    iVar2 = (param_1 & 0x38) + 8;
    iVar3 = FUN_0198add0(param_2 + iVar1,param_3 - iVar1,"%d-bit ",iVar2);
    iVar1 = iVar3 + iVar1;
    if ((param_1 & 4) == 0) {
      if ((param_1 & 2) == 0) {
        pcVar4 = "signed ";
      }
      else {
        pcVar4 = "unsigned ";
      }
      iVar3 = FUN_0198add0(param_2 + iVar1,param_3 - iVar1,pcVar4,iVar2);
      iVar3 = iVar3 + iVar1;
      iVar2 = FUN_0198add0(param_2 + iVar3,param_3 - iVar3,&DAT_01c9e413);
      iVar2 = iVar2 + iVar3;
      goto LAB_00583c8e;
    }
    pcVar4 = "float ";
  }
  iVar2 = FUN_0198add0(param_2 + iVar1,param_3 - iVar1,pcVar4);
  iVar2 = iVar2 + iVar1;
LAB_00583c8e:
  if ((0 < iVar2) && (*(char *)(param_2 + -1 + iVar2) == ' ')) {
    iVar2 = iVar2 + -1;
  }
  *(undefined1 *)(param_2 + iVar2) = 0;
  return param_2;
}


