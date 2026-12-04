/* FUN_005fd340 @ 005fd340  depth=0 */
/*   str: ./cache/ */
/*   str: ./cache/ */

int * FUN_005fd340(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  FILE *_File;
  size_t _Count;
  void *_DstBuf;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int *local_464;
  char local_424 [1040];
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_01989f0c();
  local_10 = 0x168;
  local_14 = 0x10e;
  if (param_1 != (char *)0x0) {
    pcVar2 = strrchr(param_1,0x2e);
    if (pcVar2 != (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar7 = pcVar2;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if (1 < ~uVar5 - 1) {
        pcVar2 = pcVar2 + 1;
        iVar3 = _stricmp(pcVar2,"png");
        if (iVar3 != 0) {
          iVar3 = _stricmp(pcVar2,(char *)&PTR_LAB_00706d5e_4_01cb2a6c);
          if (iVar3 != 0) {
            iVar3 = _stricmp(pcVar2,"jpg");
            if (iVar3 != 0) goto LAB_005fd634;
          }
        }
        iVar3 = FUN_005fa768();
        if (iVar3 != 0) {
          pcVar2 = "./cache/";
          pcVar7 = local_424;
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pcVar7 = *pcVar2;
            pcVar2 = pcVar2 + 1;
            pcVar7 = pcVar7 + 1;
          }
          strcat(local_424,(char *)(iVar3 + 0x13c));
          _File = fopen(local_424,"rb");
          if (_File != (FILE *)0x0) {
            _Count = *(int *)(iVar3 + 0x160) * *(int *)(iVar3 + 0x15c) * *(int *)(iVar3 + 0x17c);
            _DstBuf = (void *)FUN_01980b1c();
            local_464 = (int *)FUN_01980688();
            FUN_019baa54();
            local_464[8] = 1;
            sVar4 = fread(_DstBuf,1,_Count,_File);
            fclose(_File);
            if (_Count == sVar4) goto LAB_005fd63e;
            (**(code **)(*local_464 + 4))();
          }
        }
        local_464 = (int *)FUN_005fc110();
        goto LAB_005fd63e;
      }
    }
  }
LAB_005fd634:
  local_464 = (int *)0x0;
LAB_005fd63e:
  FUN_0198a028();
  return local_464;
}


