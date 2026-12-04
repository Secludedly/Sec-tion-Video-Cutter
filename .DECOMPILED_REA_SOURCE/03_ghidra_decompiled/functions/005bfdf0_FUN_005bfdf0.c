/* FUN_005bfdf0 @ 005bfdf0  depth=0 */
/*   str: CreateThread, hThreadSeek 0x%08x\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005bfdf0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = FUN_005d2a8c();
  if ((iVar2 == 0) || (iVar2 = FUN_005d2ad8(), iVar2 == 0)) {
    return 1;
  }
  if (DAT_021ba330 != 0) {
    FUN_005b6948();
  }
  if (DAT_021ba338 != 0) {
    return 1;
  }
  iVar2 = FUN_005d1e58();
  if (iVar2 != 0) {
    if (DAT_01a9bb2c == param_2 && DAT_01a9bb28 == param_1) {
      return 0;
    }
    FUN_005d1e80(param_1,param_2);
    DAT_01a9bb28 = param_1;
    DAT_01a9bb2c = param_2;
    DAT_021ba340 = 1;
    return 0;
  }
  if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(DAT_021ba3ec);
  }
  if (DAT_021ba328 == (HANDLE)0x0) {
LAB_005bfec0:
    DAT_01a9bb28 = param_1;
    DAT_01a9bb2c = param_2;
    bVar1 = true;
  }
  else {
    if (DAT_021ba3e8 == 0) {
      lVar3 = FUN_005ce820();
      if (lVar3 != CONCAT44(param_2,param_1)) {
        FUN_005ce6c4(param_1,param_2);
        bVar1 = false;
        goto LAB_005bfed1;
      }
    }
    else if (DAT_01a9bb2c != param_2 || DAT_01a9bb28 != param_1) goto LAB_005bfec0;
    bVar1 = false;
  }
LAB_005bfed1:
  if (DAT_021ba3ec != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(DAT_021ba3ec);
  }
  if (bVar1) {
    FUN_005b6ac4();
    DAT_021ba3e8 = 0;
    _DAT_01a9b9d8 = param_1;
    _DAT_01a9b9dc = param_2;
    DAT_021ba328 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_005ce908,&DAT_01a9b9d8,0,
                                (LPDWORD)&DAT_021ba32c);
    printf("CreateThread, hThreadSeek 0x%08x\n",DAT_021ba328);
    fflush((FILE *)(_iob_exref + 0x20));
    return 0;
  }
  return 0;
}


