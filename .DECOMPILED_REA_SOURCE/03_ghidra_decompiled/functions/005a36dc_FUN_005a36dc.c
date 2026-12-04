/* FUN_005a36dc @ 005a36dc  depth=0 */
/*   str: Setting process priority: %s\n */
/*   str: realtime */
/*   str: realtime */
/*   str: realtime */

void FUN_005a36dc(void)

{
  DWORD dwPriorityClass;
  int iVar1;
  HANDLE hProcess;
  int iVar2;
  undefined **ppuVar3;
  char *_Str1;
  char **ppcVar4;
  char *local_54;
  DWORD DStack_50;
  char *local_4c [15];
  
  ppuVar3 = &PTR_s_realtime_01ca1580;
  ppcVar4 = &local_54;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppcVar4 = *ppuVar3;
    ppuVar3 = ppuVar3 + 1;
    ppcVar4 = ppcVar4 + 1;
  }
  if (DAT_021ba2c4 != (char *)0x0) {
    if (local_54 == (char *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      _Str1 = local_54;
      do {
        iVar1 = _stricmp(_Str1,DAT_021ba2c4);
        local_54 = _Str1;
        if (iVar1 == 0) break;
        iVar2 = iVar2 + 1;
        local_54 = (&local_54)[iVar2 * 2];
        _Str1 = local_54;
      } while (local_54 != (char *)0x0);
    }
    FUN_0053cca8(1,5,"Setting process priority: %s\n",local_54);
    dwPriorityClass = (&DStack_50)[iVar2 * 2];
    hProcess = GetCurrentProcess();
    SetPriorityClass(hProcess,dwPriorityClass);
  }
  return;
}


