/* FUN_019cc830 @ 019cc830  depth=2 */

void FUN_019cc830(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  char *_Dest;
  char *_Dest_00;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_40;
  ushort local_1e [7];
  
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_01980b9c(*(int *)(param_1 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return;
  }
  pcVar4 = strchr((char *)param_2,9);
  cVar2 = (-(pcVar4 == (char *)0x0) & 9U) + 0x6e;
  uVar9 = 0xffffffff;
  pbVar5 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar3 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar3 != 0);
  iVar11 = ~uVar9 * 2;
  pcVar4 = (char *)FUN_01980b1c(iVar11);
  *pcVar4 = '\0';
  _Dest = (char *)FUN_01980b1c(iVar11);
  *_Dest = '\0';
  _Dest_00 = (char *)FUN_01980b1c(iVar11);
  *_Dest_00 = '\0';
  bVar3 = *param_2;
  cVar10 = '\0';
  iVar11 = 0;
  pbVar5 = param_2;
joined_r0x019cc8e1:
  if (bVar3 != 0) {
    switch(bVar3) {
    case 0x5b:
      cVar10 = '[';
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      goto joined_r0x019cc8e1;
    case 0x5c:
      pbVar5 = pbVar5 + 1;
      if (*pbVar5 == 0) goto joined_r0x019cca58;
      break;
    case 0x5d:
      if (cVar10 == '[') {
LAB_019cca25:
        cVar10 = '\0';
        pbVar5 = pbVar5 + 1;
        bVar3 = *pbVar5;
      }
      else {
        pbVar5 = pbVar5 + 1;
        bVar3 = *pbVar5;
      }
      goto joined_r0x019cc8e1;
    default:
      if ((cVar10 == '[') || ((cVar10 == '{' && ((bVar3 == 0x2c || (bVar3 == 0x7c)))))) {
        iVar11 = iVar11 + 1;
        pbVar5 = pbVar5 + 1;
        bVar3 = *pbVar5;
        goto joined_r0x019cc8e1;
      }
      break;
    case 0x7b:
      goto switchD_019cca13_caseD_7b;
    case 0x7d:
      if (cVar10 == '{') goto LAB_019cca25;
    }
    pbVar5 = pbVar5 + 1;
    bVar3 = *pbVar5;
    goto joined_r0x019cc8e1;
  }
joined_r0x019cca58:
  if (iVar11 < 1) {
    iVar11 = 1;
  }
  iVar11 = iVar11 + 1;
  puVar6 = (undefined4 *)FUN_01980b1c(iVar11 * 4);
  iVar12 = 0;
  do {
    puVar7 = (undefined1 *)FUN_01980b1c(~uVar9);
    puVar6[iVar12] = puVar7;
    *puVar7 = 0;
    iVar12 = iVar12 + 1;
  } while (iVar12 < iVar11);
  local_40 = 0;
  bVar3 = *param_2;
  cVar10 = bVar3 + 0xa5;
  bVar13 = false;
  if (bVar3 == 0x5b) goto LAB_019ccab1;
  do {
    if (bVar13 || SBORROW1(bVar3,'[') != cVar10 < '\0') {
      if (bVar3 != 10) {
        if ((char)bVar3 < '\v') {
          if (bVar3 != 0) {
            if (bVar3 != 9) goto joined_r0x019ccb4d;
            if (cVar2 == 'n') goto LAB_019ccb04;
            goto LAB_019cca9a;
          }
        }
        else if (bVar3 != 0xd) {
          if (bVar3 == 0x2c) goto LAB_019ccb88;
          goto joined_r0x019ccb4d;
        }
      }
      if (cVar2 == 'w') {
        if (local_40 == 0) {
          strcpy((char *)*puVar6,pcVar4);
          local_40 = 1;
        }
        *_Dest = '\0';
        iVar12 = 0;
        while( true ) {
          strcat(_Dest,(char *)puVar6[iVar12]);
          iVar12 = iVar12 + 1;
          if (local_40 <= iVar12) break;
          if (iVar12 != 0) {
            uVar9 = 0xffffffff;
            pcVar8 = _Dest;
            do {
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              cVar2 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar2 != '\0');
            (_Dest + (~uVar9 - 1))[0] = ';';
            (_Dest + (~uVar9 - 1))[1] = '\0';
          }
        }
        if (*_Dest != '\0') {
          FUN_019cc60c(param_1,_Dest_00,_Dest);
        }
      }
      iVar12 = 0;
      do {
        *(undefined1 *)puVar6[iVar12] = 0;
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar11);
      *_Dest_00 = '\0';
      *pcVar4 = '\0';
      pcVar8 = strchr((char *)param_2,9);
      cVar2 = (-(pcVar8 == (char *)0x0) & 9U) + 0x6e;
      if (*param_2 == 0) {
        FUN_01980b9c(pcVar4);
        FUN_01980b9c(_Dest);
        FUN_01980b9c(_Dest_00);
        iVar12 = 0;
        do {
          if (puVar6[iVar12] != 0) {
            FUN_01980b9c(puVar6[iVar12]);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar11);
        if (puVar6 == (undefined4 *)0x0) {
          return;
        }
        FUN_01980b9c();
        return;
      }
      local_40 = 0;
      param_2 = param_2 + 1;
    }
    else if (bVar3 == 0x7b) {
      puVar1 = puVar6 + local_40;
      local_40 = local_40 + 1;
      strcat((char *)*puVar1,pcVar4);
      cVar2 = '{';
      param_2 = param_2 + 1;
    }
    else {
      if ((char)bVar3 < '|') {
        if (bVar3 == 0x5c) {
          param_2 = param_2 + 1;
        }
        else if (bVar3 == 0x5d) {
LAB_019ccb04:
          cVar2 = 'w';
          param_2 = param_2 + 1;
          goto LAB_019ccaa7;
        }
      }
      else if (bVar3 == 0x7c) {
LAB_019ccb88:
        if (cVar2 == '{') {
          puVar1 = puVar6 + local_40;
          local_40 = local_40 + 1;
          strcat((char *)*puVar1,pcVar4);
          param_2 = param_2 + 1;
          goto LAB_019ccaa7;
        }
      }
      else if (bVar3 == 0x7d) goto LAB_019ccb04;
joined_r0x019ccb4d:
      if (cVar2 == 'n') {
        local_1e[0] = (ushort)*param_2;
        strcat(_Dest_00,(char *)local_1e);
        param_2 = param_2 + 1;
      }
      else {
LAB_019cca9a:
        if (cVar2 < 'o') {
          if (cVar2 != '[') goto LAB_019ccaa6;
          strcpy((char *)puVar6[local_40],pcVar4);
          local_1e[0] = (ushort)*param_2;
          strcat((char *)puVar6[local_40],(char *)local_1e);
          param_2 = param_2 + 1;
          local_40 = local_40 + 1;
        }
        else if (cVar2 == 'w') {
          local_1e[0] = (ushort)*param_2;
          strcat(pcVar4,(char *)local_1e);
          if (local_40 < 1) goto LAB_019ccaa6;
          iVar12 = 0;
          do {
            local_1e[0] = (ushort)*param_2;
            strcat((char *)puVar6[iVar12],(char *)local_1e);
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_40);
          param_2 = param_2 + 1;
        }
        else if ((cVar2 == '{') && (local_40 != 0)) {
          local_1e[0] = (ushort)*param_2;
          strcat((char *)puVar6[local_40 + -1],(char *)local_1e);
          param_2 = param_2 + 1;
        }
        else {
LAB_019ccaa6:
          param_2 = param_2 + 1;
        }
      }
    }
LAB_019ccaa7:
    while( true ) {
      bVar3 = *param_2;
      cVar10 = bVar3 + 0xa5;
      bVar13 = cVar10 == '\0';
      if (!bVar13) break;
LAB_019ccab1:
      cVar2 = '[';
      param_2 = param_2 + 1;
    }
  } while( true );
switchD_019cca13_caseD_7b:
  iVar11 = iVar11 + 1;
  cVar10 = '{';
  pbVar5 = pbVar5 + 1;
  bVar3 = *pbVar5;
  goto joined_r0x019cc8e1;
}


