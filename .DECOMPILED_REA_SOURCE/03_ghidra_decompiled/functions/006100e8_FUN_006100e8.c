/* FUN_006100e8 @ 006100e8  depth=0 */
/*   str: Really send '%s' to the Recycle Bin? */
/*   str: Really delete '%s'? */
/*   str: Really send these %d files to the Recycle Bin? */
/*   str: Really delete these %d files? */
/*   str: Notice */
/*   str: Preparing to delete... */
/*   str: Deleting files... */

void FUN_006100e8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *_Dest;
  char *pcVar5;
  uint uVar6;
  _SHFILEOPSTRUCTA *p_Var7;
  int *local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_13c;
  uint local_138;
  _SHFILEOPSTRUCTA local_3a;
  int *local_10;
  
  FUN_01989f0c();
  FUN_00662b18();
  if (*(char *)(*(int *)(param_1 + 0x1e8) + 0x58) == '\0') {
    local_17c = *(int *)(param_1 + 0xe8) + 0x100;
  }
  else {
    local_17c = *(int *)(param_1 + 0xf8);
  }
  if (*(int *)(local_17c + 0x60) < 1) goto LAB_00610444;
  local_174 = 0;
  local_180 = (int *)0x0;
  do {
    iVar3 = FUN_01a031d4();
    if (*(int *)(*(int *)(iVar3 + local_174 * 4) + 200) != 0) {
      if (local_180 == (int *)0x0) {
        FUN_01a031d4();
      }
      local_180 = (int *)((int)local_180 + 1);
    }
    local_174 = local_174 + 1;
  } while (local_174 < *(int *)(local_17c + 0x60));
  if (local_180 == (int *)0x0) goto LAB_00610444;
  if (local_180 == (int *)0x1) {
    if (param_2 == 0) {
      iVar3 = FUN_0199eaf0();
      goto LAB_00610833;
    }
    iVar3 = FUN_0199eaf0();
LAB_006104c6:
    if (iVar3 == 0) goto LAB_00610444;
    p_Var7 = &local_3a;
    for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)&p_Var7->hwnd = 0;
      p_Var7 = (_SHFILEOPSTRUCTA *)((int)&p_Var7->hwnd + 1);
    }
    local_3a.fFlags = 0x454;
  }
  else {
    if (param_2 != 0) {
      iVar3 = FUN_0199eaf0();
      goto LAB_006104c6;
    }
    iVar3 = FUN_0199eaf0();
LAB_00610833:
    if (iVar3 == 0) goto LAB_00610444;
    p_Var7 = &local_3a;
    for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)&p_Var7->hwnd = 0;
      p_Var7 = (_SHFILEOPSTRUCTA *)((int)&p_Var7->hwnd + 1);
    }
    local_3a.fFlags = 0x414;
  }
  local_3a.wFunc = 3;
  if (0 < *(int *)(local_17c + 0x60)) {
    local_174 = 0;
    do {
      iVar3 = FUN_01a031d4();
      if (*(int *)(*(int *)(iVar3 + local_174 * 4) + 200) != 0) {
        FUN_01a031d4();
        FUN_00662d58();
        FUN_00662d58();
        FUN_00662d58();
        FUN_00662ed4();
        FUN_00662d10();
        FUN_00662b6c();
        FUN_00662b6c();
        FUN_00662b6c();
        iVar3 = FUN_01a031d4();
        if (*(int *)(*(int *)(iVar3 + local_174 * 4) + 0xb8) == 2) {
          if (param_2 == 0) {
            FUN_019ee3b4();
            piVar4 = (int *)FUN_01980688();
            FUN_019ff1b4();
            FUN_01980688();
            FUN_00672e3c();
            FUN_019ed5d4();
            (**(code **)(*piVar4 + 0x14))();
            FUN_019d208c();
            local_13c = 0;
            local_138 = 0;
            FUN_006086ec();
            FUN_00672dc4();
            if (local_138 != 0) {
              local_178 = 0;
              local_180 = (int *)0x0;
              do {
                iVar3 = remove(*(char **)(local_13c + local_178));
                if (iVar3 != 0) {
                  (**(code **)(*piVar4 + 0x18))();
                  (**(code **)(*piVar4 + 4))();
                  FUN_0060e6f0();
                  if (local_13c != 0) {
                    local_174 = local_13c + *(int *)(local_13c + -4) * 4;
                    while (local_13c != local_174) {
                      local_174 = local_174 + -4;
                      FUN_00662b6c();
                    }
                    FUN_01980b9c();
                  }
                  local_13c = 0;
                  local_138 = 0;
                  goto LAB_00610444;
                }
                local_180 = (int *)((int)local_180 + 1);
                local_178 = local_178 + 4;
              } while (local_180 < local_138);
            }
            (**(code **)(*piVar4 + 0x18))();
            (**(code **)(*piVar4 + 4))();
            FUN_019d208c();
            if (local_13c != 0) {
              local_178 = local_13c + *(int *)(local_13c + -4) * 4;
              while (local_13c != local_178) {
                local_178 = local_178 + -4;
                FUN_00662b6c();
              }
              FUN_01980b9c();
            }
            local_13c = 0;
            local_138 = 0;
            goto LAB_0061051c;
          }
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        local_180 = local_10;
        iVar3 = -1;
        piVar4 = local_10;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          iVar2 = *piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
        } while ((char)iVar2 != '\0');
        iVar3 = FUN_01a06ea4();
        if (iVar3 != 0) {
          local_180 = &local_13c;
        }
        uVar6 = 0xffffffff;
        piVar4 = local_180;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          iVar3 = *piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
        } while ((char)iVar3 != '\0');
        uVar6 = ~uVar6;
        _Dest = malloc(uVar6 + 1);
        strcpy(_Dest,(char *)local_180);
        _Dest[uVar6] = '\0';
        if (0 < (int)(uVar6 - 1)) {
          pcVar5 = _Dest;
          do {
            while (*pcVar5 == '/') {
              *pcVar5 = '\\';
              pcVar5 = pcVar5 + 1;
              if (pcVar5 == _Dest + (uVar6 - 1)) goto LAB_0061074a;
            }
            pcVar5 = pcVar5 + 1;
          } while (pcVar5 != _Dest + (uVar6 - 1));
        }
LAB_0061074a:
        local_3a.pFrom = _Dest;
        iVar3 = SHFileOperationA(&local_3a);
        free(_Dest);
        if (iVar3 != 0) {
          FUN_0199dfc8();
          FUN_0060e6f0();
          goto LAB_00610444;
        }
        _strdup((char *)local_10);
        FUN_019ceeb0();
        if (bVar1) {
          FUN_00626600();
        }
      }
LAB_0061051c:
      local_174 = local_174 + 1;
    } while (local_174 < *(int *)(local_17c + 0x60));
  }
  FUN_0060e6f0();
LAB_00610444:
  FUN_00662b6c();
  FUN_0198a028();
  return;
}


