/* FUN_005fce8c @ 005fce8c  depth=0 */
/*   str: impossible */
/*   str: Jpeg Photo */
/*   str: Jpeg Photo */
/*   str: Png Photo */
/*   str: Png Photo */
/*   str: Bmp Photo */
/*   str: Bmp Photo */
/*   str: Raw Photo */
/*   str: Raw Photo */
/*   str: unknowm photo format */
/*   str: unknowm photo format */

void FUN_005fce8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 == 0) {
    puts("impossible");
    return;
  }
  *(undefined4 *)(param_1 + 0x174) = 2;
  *(undefined4 *)(param_1 + 0x180) = param_2;
  *(undefined4 *)(param_1 + 0x184) = param_3;
  *(undefined4 *)(param_1 + 0x17c) = param_4;
  *(int *)(param_1 + 0x178) = param_5;
  if (param_5 == 2) {
    pcVar2 = "Bmp Photo";
    pcVar3 = (char *)(param_1 + 0x210);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pcVar3 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    }
    return;
  }
  if (param_5 < 3) {
    if (param_5 == 1) {
      pcVar2 = "Raw Photo";
      pcVar3 = (char *)(param_1 + 0x210);
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
      return;
    }
  }
  else {
    if (param_5 == 3) {
      pcVar2 = "Png Photo";
      pcVar3 = (char *)(param_1 + 0x210);
      for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
      return;
    }
    if (param_5 == 4) {
      pcVar2 = "Jpeg Photo";
      pcVar3 = (char *)(param_1 + 0x210);
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *pcVar3 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      }
      return;
    }
  }
  pcVar2 = "unknowm photo format";
  pcVar3 = (char *)(param_1 + 0x210);
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pcVar3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x178) = 0xffffffff;
  return;
}


