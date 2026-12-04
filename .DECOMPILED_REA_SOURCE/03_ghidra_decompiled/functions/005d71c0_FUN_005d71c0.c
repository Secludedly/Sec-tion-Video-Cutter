/* FUN_005d71c0 @ 005d71c0  depth=0 */
/*   str: facApi/fixMpeg.c */
/*   str: leftover on ts stream, why? */

undefined4
FUN_005d71c0(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,int param_5,
            uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  bool bVar5;
  
  if (param_3 != (char *)0x0) {
    pcVar4 = param_3;
    pcVar1 = DAT_021ba4c8 + DAT_021ba4cc;
    for (iVar2 = param_4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pcVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar1 = pcVar1 + 1;
    }
    DAT_021ba4cc = param_4 + DAT_021ba4cc;
    if ((int)DAT_021ba4cc < 0x80001) {
      return 0;
    }
  }
  pcVar4 = DAT_021ba4c8;
  if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    assert(&DAT_01cb078e,"facApi/fixMpeg.c",0x60e);
  }
  uVar3 = DAT_021ba4cc;
  if ((DAT_021ba4cc == 0) || (*DAT_021ba4c8 == 'G')) {
LAB_005d72cc:
    if ((int)param_6 <= (int)uVar3) {
      do {
        iVar2 = FUN_005d6870(param_1,param_2,pcVar4,param_6,param_7,param_8,param_9,param_10);
        if (iVar2 == 1) {
          return 1;
        }
        pcVar4 = pcVar4 + param_6;
        uVar3 = DAT_021ba4cc - param_6;
        bVar5 = CARRY4(DAT_01a9b9c8,param_6);
        DAT_01a9b9c8 = DAT_01a9b9c8 + param_6;
        DAT_01a9b9cc = DAT_01a9b9cc + ((int)param_6 >> 0x1f) + (uint)bVar5;
        DAT_021ba4cc = uVar3;
      } while ((int)param_6 <= (int)uVar3);
    }
    if (uVar3 != 0) {
      memmove(DAT_021ba4c8,pcVar4,uVar3);
    }
    if (param_3 == (char *)0x0) {
      if (uVar3 != 0) {
        puts("leftover on ts stream, why?");
      }
      DAT_021ba4cc = 0;
    }
    return 0;
  }
  if (0 < (int)DAT_021ba4cc) {
    uVar3 = 0;
    pcVar1 = DAT_021ba4c8;
    do {
      do {
        pcVar1 = pcVar1 + 1;
        uVar3 = uVar3 + 1;
        if ((int)DAT_021ba4cc <= (int)uVar3) goto LAB_005d73f0;
      } while (*pcVar1 != 'G');
      if ((int)DAT_021ba4cc < (int)(uVar3 + param_6 * 10)) goto LAB_005d73f0;
    } while ((((((pcVar1[param_6] != 'G') || (pcVar1[param_6 * 2] != 'G')) ||
               (pcVar1[param_6 * 3] != 'G')) ||
              ((pcVar1[param_6 * 4] != 'G' || (pcVar1[param_6 * 5] != 'G')))) ||
             ((pcVar1[param_6 * 6] != 'G' ||
              ((pcVar1[param_6 * 7] != 'G' || (pcVar1[param_6 * 8] != 'G')))))) ||
            (pcVar1[param_6 * 9] != 'G'));
    if ((int)uVar3 <= (int)DAT_021ba4cc) {
      bVar5 = CARRY4(DAT_01a9b9c8,uVar3);
      DAT_01a9b9c8 = DAT_01a9b9c8 + uVar3;
      DAT_01a9b9cc = DAT_01a9b9cc + ((int)uVar3 >> 0x1f) + (uint)bVar5;
      uVar3 = DAT_021ba4cc - uVar3;
      DAT_021ba4cc = uVar3;
      memmove(DAT_021ba4c8,pcVar1,uVar3);
      if ((int)uVar3 < 0x80001) {
        return 0;
      }
      goto LAB_005d72cc;
    }
  }
LAB_005d73f0:
  bVar5 = CARRY4(DAT_01a9b9c8,DAT_021ba4cc);
  DAT_01a9b9c8 = DAT_01a9b9c8 + DAT_021ba4cc;
  DAT_01a9b9cc = DAT_01a9b9cc + ((int)DAT_021ba4cc >> 0x1f) + (uint)bVar5;
  DAT_021ba4cc = 0;
  return 0;
}


