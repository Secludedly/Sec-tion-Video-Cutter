/* FUN_005bff8c @ 005bff8c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005bff8c(int param_1,int param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  bool bVar2;
  bool bVar3;
  
  iVar1 = FUN_005d2a8c();
  if ((iVar1 != 0) && (iVar1 = FUN_005d2ad8(), iVar1 != 0)) {
    if (DAT_021ba330 != 0) {
      FUN_005b6948();
    }
    if (DAT_021ba338 == 0) {
      if (DAT_01a9bb2c != param_2 || DAT_01a9bb28 != param_1) {
        iVar1 = FUN_005d1e58();
        if (iVar1 != 0) {
          FUN_005d1e80(param_1,param_2);
          DAT_01a9bb28 = param_1;
          DAT_01a9bb2c = param_2;
          DAT_021ba340 = 1;
          return 0;
        }
        if (DAT_021ba3ec == (LPCRITICAL_SECTION)0x0) {
          lpCriticalSection = (LPCRITICAL_SECTION)0x0;
        }
        else {
          EnterCriticalSection(DAT_021ba3ec);
          lpCriticalSection = DAT_021ba3ec;
        }
        DAT_01a9bb28 = param_1;
        DAT_01a9bb2c = param_2;
        bVar2 = DAT_021ba328 == 0;
        bVar3 = DAT_021ba3e8 != 0;
        if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
          LeaveCriticalSection(lpCriticalSection);
        }
        if (bVar2 || bVar3) {
          FUN_005b6ac4();
          DAT_021ba3e8 = 0;
          _DAT_01a9b9d8 = param_1;
          _DAT_01a9b9dc = param_2;
          FUN_005ce908(&DAT_01a9b9d8);
          DAT_021ba340 = 1;
          return 0;
        }
      }
      return 0;
    }
  }
  return 1;
}


