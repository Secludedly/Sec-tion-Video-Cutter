/* FUN_01996494 @ 01996494  depth=1 */

void FUN_01996494(char *param_1,int *param_2,int *param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  int local_48;
  int local_44;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    *param_2 = 0;
    *param_3 = 0;
    return;
  }
  local_48 = (**(code **)(*DAT_01be694c + 0xe8))(DAT_01be694c);
  *param_3 = local_48;
  pcVar1 = _pctype_exref;
  local_20 = 0;
  local_2c = 0;
  local_28 = 0;
  if (param_4 == 0) {
    iVar8 = 0;
    iVar7 = 0;
    do {
      pcVar4 = (char *)FUN_019a2a24((double)*param_2,local_24,&local_2c,*param_2 != 0,0);
      dVar9 = ceil((double)CONCAT44(local_28,local_2c));
      if (iVar8 < (int)ROUND(dVar9)) {
        iVar8 = (int)ROUND(dVar9);
      }
      iVar7 = iVar7 + 1;
    } while (*pcVar4 != '\0');
    local_44 = 0;
  }
  else {
    if (*param_1 == '@') {
      if (param_1[1] == '@') {
        pcVar4 = param_1 + 2;
        local_44 = 0;
      }
      else {
        iVar8 = *(int *)__mb_cur_max_exref;
        cVar2 = '@';
        do {
          if (iVar8 == 1) {
            uVar6 = *(ushort *)(*(int *)pcVar1 + cVar2 * 2) & 8;
          }
          else {
            uVar6 = _isctype((int)cVar2,8);
            iVar8 = *(int *)__mb_cur_max_exref;
          }
          if (uVar6 != 0) {
            cVar3 = *param_1;
            break;
          }
          param_1 = param_1 + 1;
          cVar2 = *param_1;
          cVar3 = '\0';
        } while (cVar2 != '\0');
        if (iVar8 == 1) {
          uVar6 = *(ushort *)(*(int *)_pctype_exref + cVar3 * 2) & 8;
        }
        else {
          uVar6 = _isctype((int)cVar3,8);
        }
        pcVar4 = param_1 + (uVar6 != 0);
        local_48 = *param_3;
        param_1 = pcVar4;
        local_44 = local_48;
      }
    }
    else {
      local_44 = 0;
      pcVar4 = param_1;
    }
    pcVar4 = strchr(pcVar4,0x40);
    if ((pcVar4 == (char *)0x0) || (pcVar4[1] == '@')) {
      local_48 = 0;
    }
    if (param_1 == (char *)0x0) {
      iVar8 = 0;
      iVar7 = 0;
    }
    else {
      iVar8 = 0;
      iVar7 = 0;
      do {
        pcVar4 = (char *)FUN_019a2a24((double)(*param_2 - (local_48 + local_44)),local_24,&local_2c,
                                      *param_2 != 0,param_4);
        dVar9 = ceil((double)CONCAT44(local_28,local_2c));
        if (iVar8 < (int)ROUND(dVar9)) {
          iVar8 = (int)ROUND(dVar9);
        }
        iVar7 = iVar7 + 1;
      } while ((*pcVar4 != '\0') && ((*pcVar4 != '@' || (pcVar4[1] == '@'))));
    }
    if ((local_44 != 0) || (local_48 != 0)) {
      if (iVar7 == 0) {
        local_44 = local_44 + local_48;
      }
      else {
        if (local_44 != 0) {
          local_44 = (**(code **)(*DAT_01be694c + 0xe8))(DAT_01be694c);
          local_44 = local_44 * iVar7;
        }
        if (local_48 != 0) {
          iVar5 = (**(code **)(*DAT_01be694c + 0xe8))(DAT_01be694c);
          local_44 = local_44 + iVar5 * iVar7;
        }
      }
    }
  }
  *param_2 = iVar8 + local_44;
  *param_3 = iVar7 * *param_3;
  return;
}


