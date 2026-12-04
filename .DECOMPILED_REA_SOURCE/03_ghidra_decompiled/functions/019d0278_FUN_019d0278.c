/* FUN_019d0278 @ 019d0278  depth=1 */

void FUN_019d0278(UINT_PTR param_1,UINT_PTR param_2)

{
  int iVar1;
  int iVar2;
  UINT_PTR *pUVar3;
  int iVar4;
  
  if (0 < DAT_01bd3984) {
    if (param_2 == 0) {
      iVar4 = 0;
      iVar2 = 0;
      iVar1 = DAT_01bd3984;
      do {
        pUVar3 = (UINT_PTR *)(DAT_01bd3098 + iVar4);
        if ((*pUVar3 != 0) && (pUVar3[1] == param_1)) {
          KillTimer(DAT_01bd243c,*pUVar3);
          for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined1 *)pUVar3 = 0;
            pUVar3 = (UINT_PTR *)((int)pUVar3 + 1);
          }
          iVar1 = DAT_01bd3984;
        }
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar2 < iVar1);
      return;
    }
    iVar2 = 0;
    iVar4 = 0;
    iVar1 = DAT_01bd3984;
    do {
      pUVar3 = (UINT_PTR *)(DAT_01bd3098 + iVar4);
      if (((*pUVar3 != 0) && (pUVar3[1] == param_1)) && (pUVar3[2] == param_2)) {
        KillTimer(DAT_01bd243c,*pUVar3);
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined1 *)pUVar3 = 0;
          pUVar3 = (UINT_PTR *)((int)pUVar3 + 1);
        }
        iVar1 = DAT_01bd3984;
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar2 < iVar1);
  }
  return;
}


