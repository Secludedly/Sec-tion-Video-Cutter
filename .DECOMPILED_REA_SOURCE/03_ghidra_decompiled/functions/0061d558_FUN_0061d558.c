/* FUN_0061d558 @ 0061d558  depth=1 */

int FUN_0061d558(int param_1,char *param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  size_t _Count;
  bool bVar7;
  int local_6c;
  char *local_68;
  char *local_64;
  int local_60;
  int local_5c;
  int local_54;
  int local_10;
  
  FUN_01989f0c();
  if (param_3 == 4) {
    if (((*(byte *)(param_1 + 4) & 1) == 0) ||
       (iVar3 = *(int *)(param_4 + 0x34) + 1, *(int *)(param_4 + 0x34) = iVar3,
       iVar3 != *(int *)(param_4 + 0x38))) {
      if (0 < *(int *)(param_1 + 0xc)) {
        local_54 = 0;
        do {
          iVar3 = FUN_0061d558();
          if (iVar3 != 0) {
            FUN_0198a028();
            return iVar3;
          }
          local_54 = local_54 + 1;
        } while (local_54 < *(int *)(param_1 + 0xc));
      }
      goto LAB_0061d657;
    }
    goto LAB_0061d63f;
  }
  if (param_2 == (char *)0x0) {
LAB_0061d657:
    FUN_0198a028();
    return 0;
  }
  cVar2 = *param_2;
  if (cVar2 == '/') {
    param_2 = param_2 + 1;
    cVar2 = *param_2;
  }
  if (cVar2 == '\0') goto LAB_0061d657;
  local_64 = strchr(param_2,0x2f);
  if (local_64 == (char *)0x0) {
LAB_0061d6cb:
    pcVar4 = _strdup(param_2);
    local_68 = (char *)FUN_00615930();
    free(pcVar4);
    bVar7 = false;
    bVar1 = true;
  }
  else {
    if (local_64[-1] == '\\') {
      do {
        local_64 = strchr(local_64 + 1,0x2f);
        if (local_64 == (char *)0x0) goto LAB_0061d6cb;
      } while (local_64[-1] == '\\');
    }
    _Count = (int)local_64 - (int)param_2;
    pcVar4 = malloc(_Count + 1);
    strncpy(pcVar4,param_2,_Count);
    pcVar4[_Count] = '\0';
    local_68 = (char *)FUN_00615930();
    free(pcVar4);
    if (local_64[1] == '\0') {
      bVar7 = true;
      bVar1 = true;
    }
    else {
      bVar7 = true;
      bVar1 = false;
    }
  }
  if (param_3 == 1) {
    piVar6 = (int *)FUN_00616de0();
    if (piVar6 != (int *)0x0) {
      if (bVar1) {
        local_54 = *piVar6;
        FUN_00616b5c();
        FUN_0061b0dc();
        FUN_01980758();
        *(undefined1 *)(param_4 + 0x54) = 1;
        *(undefined1 *)(param_4 + 0x15) = 1;
        if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) != '\0') {
          FUN_006171bc();
        }
        FUN_019fc838();
      }
      else {
        local_54 = FUN_0061d558();
      }
      goto LAB_0061d727;
    }
LAB_0061d720:
    local_54 = 0;
  }
  else {
    if (1 < param_3) {
      if (param_3 == 2) {
        if (*(int *)(param_4 + 0x1c) == param_1) {
          *(undefined4 *)(param_4 + 0x1c) = 0;
        }
        if (bVar1) {
          local_54 = 1;
          while (((iVar3 = local_54 + 1, *(int *)(param_1 + 0xc) != 0 && (local_68 != (char *)0x0))
                 && (cVar2 = FUN_00615fc4(), cVar2 != '\0'))) {
            local_5c = local_10;
            local_6c = local_10 << 2;
            local_60 = 0;
            while ((local_5c < *(int *)(param_1 + 0xc) &&
                   (iVar5 = _stricmp(local_68,*(char **)(*(int *)(*(int *)(param_1 + 8) + local_6c)
                                                        + 0x1c)), iVar5 == 0))) {
              local_60 = local_60 + 1;
              local_6c = local_6c + 4;
              if (local_54 == local_60) goto LAB_0061d8d5;
              local_5c = local_5c + 1;
            }
            if (local_54 != local_60) break;
LAB_0061d8d5:
            local_54 = *(int *)(*(int *)(param_1 + 8) + local_5c * 4);
            if (local_54 == 0) break;
            if (*(int *)(param_4 + 0x1c) == 0) goto LAB_0061d727;
            if (*(int *)(param_4 + 0x1c) == local_54) {
              *(undefined4 *)(param_4 + 0x1c) = 0;
            }
            local_54 = iVar3;
          }
        }
        else {
          iVar3 = FUN_00616de0();
          if (iVar3 != 0) {
            local_54 = FUN_0061d558();
            goto LAB_0061d727;
          }
        }
      }
      else if (param_3 == 3) {
        if (bVar1) {
          iVar3 = *(int *)(param_4 + 0x34);
          iVar5 = FUN_00616ce8();
          *(int *)(param_4 + 0x34) = iVar5 + iVar3;
          local_54 = 0;
        }
        else {
          FUN_00616de0();
          FUN_0061d558();
          local_54 = 0;
        }
        goto LAB_0061d727;
      }
      goto LAB_0061d720;
    }
    if (param_3 != 0) goto LAB_0061d720;
    if (!bVar7) {
      iVar3 = FUN_00616de0();
      if (iVar3 != 0) {
        if (*(char *)(*(int *)(iVar3 + 0x18) + 0x1ff) == '\0') {
          bVar7 = (*(byte *)(iVar3 + 4) & 4) == 0;
        }
        else {
          bVar7 = *(int *)(iVar3 + 0xc) != 0;
        }
        if (bVar7) goto LAB_0061d720;
        local_54 = 0;
        if (*(char *)(param_4 + 0xb5) == '\0') goto LAB_0061d727;
      }
      local_54 = FUN_01980688();
      FUN_0061d3a8();
      FUN_00616780();
      *(undefined1 *)(param_4 + 0x54) = 1;
      *(undefined1 *)(param_4 + 0x15) = 1;
      if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) != '\0') {
        FUN_006171bc();
      }
      goto LAB_0061d727;
    }
    local_64 = (char *)FUN_00616de0();
    if (local_64 == (char *)0x0) {
      local_64 = (char *)FUN_01980688();
      FUN_0061d3a8();
      FUN_00616780();
      *(undefined1 *)(param_4 + 0x54) = 1;
      *(undefined1 *)(param_4 + 0x15) = 1;
LAB_0061db0a:
      if (*(char *)(*(int *)(param_1 + 0x18) + 0x1ff) != '\0') {
        FUN_006171bc();
      }
      if (bVar1) {
        local_54 = (int)local_64;
      }
      else {
        local_54 = FUN_0061d558();
      }
    }
    else if (*(char *)(*(int *)((int)local_64 + 0x18) + 0x1ff) == '\0') {
      local_54 = 0;
      if ((*(byte *)((int)local_64 + 4) & 4) == 0) goto LAB_0061db0a;
    }
    else if ((*(int *)((int)local_64 + 0xc) != 0) ||
            (local_54 = 0, *(int *)((int)local_64 + 0x14) == 0)) goto LAB_0061db0a;
  }
LAB_0061d727:
  free(local_68);
  param_1 = local_54;
LAB_0061d63f:
  FUN_0198a028();
  return param_1;
}


