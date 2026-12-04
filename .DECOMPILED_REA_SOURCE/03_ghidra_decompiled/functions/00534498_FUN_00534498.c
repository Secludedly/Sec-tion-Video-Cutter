/* FUN_00534498 @ 00534498  depth=2 */

void * FUN_00534498(undefined4 param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char acStackY_10c [128];
  char acStack_72 [18];
  char *local_60;
  int local_5c;
  uint local_58;
  undefined1 *local_54;
  uint local_50;
  char *local_4c;
  int local_48;
  int local_44;
  char *local_40;
  void *local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_28;
  char *local_24;
  char local_20;
  char local_1f;
  undefined1 local_1e;
  char local_1d [13];
  
  uVar7 = 0xffffffff;
  pcVar13 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  local_40 = (char *)(~uVar7 + 0x1ff);
  local_24 = (char *)0x0;
  local_3c = malloc((size_t)local_40);
  local_48 = 0;
  local_38 = 0;
  local_34 = (char *)0x0;
  local_44 = 0;
  local_60 = &local_20;
  local_58 = 0;
LAB_005344f0:
  pcVar13 = param_2;
  uVar7 = local_58;
  cVar1 = *pcVar13;
  cVar3 = local_20;
  cVar4 = cVar1;
  do {
    bVar2 = cVar4 == '\0';
    local_58 = uVar7;
    pcVar11 = pcVar13;
    cVar4 = cVar1;
    if (bVar2) {
      *(char *)((int)local_3c + (int)local_34) = '\0';
      return local_3c;
    }
    local_20 = cVar3;
    if (cVar4 == '\\') {
      switch(pcVar11[1]) {
      case 'e':
        local_24 = "\x1b";
        param_2 = pcVar11 + 2;
        iVar8 = 1;
        break;
      default:
        param_2 = pcVar11 + 2;
        iVar8 = 1;
        local_24 = pcVar11 + 1;
        break;
      case 'n':
        local_24 = "\n";
        param_2 = pcVar11 + 2;
        iVar8 = 1;
        break;
      case 'r':
        local_24 = "\r";
        param_2 = pcVar11 + 2;
        iVar8 = 1;
        break;
      case 't':
        local_24 = "\t";
        param_2 = pcVar11 + 2;
        iVar8 = 1;
        break;
      case 'x':
        param_2 = pcVar11 + 2;
        local_20 = pcVar11[2];
        if (local_20 == '\0') {
          iVar8 = 0;
          local_20 = cVar3;
        }
        else {
          local_1f = pcVar11[3];
          local_1e = 0;
          local_28 = &local_20;
          lVar6 = strtol(local_28,&local_28,0x10);
          local_1d[0] = (char)lVar6;
          local_24 = local_1d;
          param_2 = pcVar11 + (int)(local_28 + (1 - (int)local_60));
          iVar8 = 1;
        }
      }
    }
    else if ((local_38 == 0) || (cVar4 != ')')) {
      if (cVar4 == '$') {
        if (pcVar11[1] == '{') {
          pcVar5 = strchr(pcVar11 + 2,0x7d);
          local_30 = pcVar5;
          if (pcVar5 != (char *)0x0) {
            local_4c = acStackY_10c + 0x80;
            FUN_01989430();
            pcVar12 = pcVar11 + 2;
            pcVar14 = acStack_72 + 2;
            for (pcVar9 = pcVar5 + (-2 - (int)pcVar11); pcVar9 != (char *)0x0; pcVar9 = pcVar9 + -1)
            {
              *pcVar14 = *pcVar12;
              pcVar12 = pcVar12 + 1;
              pcVar14 = pcVar14 + 1;
            }
            (acStack_72 + 2)[(int)(pcVar5 + (-2 - (int)pcVar11))] = '\0';
            local_58 = extraout_EDX;
            iVar8 = FUN_0053428c();
            if ((iVar8 < 0) || (local_24 == (char *)0x0)) {
              iVar8 = 0;
            }
            else {
              uVar10 = 0xffffffff;
              pcVar11 = local_24;
              do {
                if (uVar10 == 0) break;
                uVar10 = uVar10 - 1;
                cVar4 = *pcVar11;
                pcVar11 = pcVar11 + 1;
              } while (cVar4 != '\0');
              iVar8 = ~uVar10 - 1;
              local_44 = 1;
            }
            param_2 = local_30 + 1;
            goto LAB_0053452a;
          }
        }
      }
      else if (cVar4 == '?') {
        if (pcVar11[1] == '(') {
          pcVar5 = pcVar11 + 2;
          local_30 = strchr(pcVar5,0x3a);
          if (local_30 != (char *)0x0) {
            local_38 = local_38 + 1;
            if (local_58 == 0) {
              local_50 = (uint)(*pcVar5 == '!');
              if (local_50 == 0) {
                local_4c = local_30 + (-2 - (int)pcVar11);
                local_54 = acStackY_10c + 0x80;
                FUN_01989430();
                iVar8 = extraout_ECX_00;
                uVar10 = extraout_EDX_01;
              }
              else {
                local_4c = local_30 + (-3 - (int)pcVar11);
                local_54 = acStackY_10c + 0x80;
                FUN_01989430();
                pcVar5 = pcVar11 + 3;
                iVar8 = extraout_ECX;
                uVar10 = extraout_EDX_00;
              }
              pcVar11 = acStack_72 + 2;
              for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                *pcVar11 = *pcVar5;
                pcVar5 = pcVar5 + 1;
                pcVar11 = pcVar11 + 1;
              }
              (acStack_72 + 2)[(int)local_4c] = '\0';
              local_58 = uVar10;
              iVar8 = FUN_0053428c();
              if (iVar8 < 0) {
                if (local_50 == 0) {
                  local_48 = local_38;
                  local_58 = 1;
                }
              }
              else if (local_50 != 0) {
                local_48 = local_38;
                local_58 = 1;
              }
            }
            else {
              local_58 = 1;
            }
            param_2 = local_30 + 1;
            iVar8 = 0;
            goto LAB_0053452a;
          }
        }
      }
      else {
      }
      param_2 = pcVar11 + 1;
      iVar8 = 1;
      local_24 = pcVar11;
    }
    else {
      if (local_58 != 0) {
        local_58 = (uint)(local_48 < local_38);
      }
      local_38 = local_38 + -1;
      param_2 = pcVar11 + 1;
      iVar8 = 0;
    }
LAB_0053452a:
    if (local_58 != 0) {
      local_58 = 1;
      goto LAB_005344f0;
    }
    if (iVar8 < 1) goto LAB_005344f0;
    local_30 = local_34 + iVar8;
    if ((int)local_40 <= (int)local_30) {
      local_40 = local_30 + 0x200;
      local_5c = iVar8;
      local_3c = realloc(local_3c,(size_t)local_40);
      iVar8 = local_5c;
    }
    pcVar11 = local_24;
    pcVar5 = (char *)((int)local_3c + (int)local_34);
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pcVar5 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar5 = pcVar5 + 1;
    }
    if (local_44 != 0) break;
    cVar4 = *param_2;
    pcVar11 = param_2;
    local_34 = local_30;
    cVar3 = local_20;
  } while( true );
  free(local_24);
  local_34 = local_30;
  local_44 = 0;
  goto LAB_005344f0;
}


