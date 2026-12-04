/* FUN_006bd580 @ 006bd580  depth=2 */

undefined4 * FUN_006bd580(byte *param_1,byte *param_2)

{
  byte *_Str1;
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  int local_78;
  byte *local_74;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  byte abStack_49 [5];
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_11;
  
  local_5c = 0;
  local_58 = 0;
LAB_006bd5a6:
  bVar6 = *param_1;
  if (-1 < (char)bVar6) {
    _Str1 = abStack_49 + 1;
    local_74 = _Str1;
    while( true ) {
      if ((byte)(bVar6 + 0x9f) < 0x1a) {
        bVar6 = bVar6 - 0x20;
      }
      *local_74 = bVar6;
      if (bVar6 == 0) break;
      if (local_74 == &local_11) goto LAB_006bd7a1;
      bVar6 = param_1[1];
      param_1 = param_1 + 1;
      if ((char)bVar6 < '\0') goto LAB_006bd7a1;
      local_74 = local_74 + 1;
    }
LAB_006bd626:
    do {
      iVar4 = (int)local_74 - (int)(abStack_49 + 1);
      bVar12 = iVar4 == 9;
      if (iVar4 < 10) {
        bVar12 = iVar4 == 7;
        if (iVar4 < 8) goto LAB_006bd7b9;
      }
      else {
        iVar7 = 10;
        pbVar10 = local_74 + -10;
        pbVar11 = (byte *)"//TRANSLIT";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar12 = *pbVar10 == *pbVar11;
          pbVar10 = pbVar10 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar12);
        if (bVar12) {
          local_74[-10] = 0;
          local_5c = 1;
          local_74 = local_74 + -10;
          goto LAB_006bd626;
        }
      }
      iVar7 = 8;
      pbVar10 = local_74 + -8;
      pbVar11 = (byte *)"//IGNORE";
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar12 = *pbVar10 == *pbVar11;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar12);
      if (!bVar12) goto LAB_006bd7b9;
      local_74[-8] = 0;
      local_58 = 1;
      local_74 = local_74 + -8;
    } while( true );
  }
  goto LAB_006bd7a1;
LAB_006bd7b9:
  if (abStack_49[1] == 0) goto LAB_006bd80d;
  if (iVar4 - 2U < 0x2c) {
    local_54 = iVar4;
    switch(iVar4) {
    case 2:
      break;
    default:
      local_54 = iVar4 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_3e * 2);
    case 10:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_3f * 2);
    case 9:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_40 * 2);
    case 8:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_41 * 2);
    case 7:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_42 * 2);
    case 6:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_43 * 2);
    case 5:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_44 * 2);
    case 4:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[4] * 2);
    case 3:
      local_54 = local_54 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[3] * 2);
    }
    uVar1 = (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[iVar4] * 2) +
            (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[1] * 2) + local_54;
    if ((((0x3a7 < uVar1) || (iVar4 = *(int *)(&DAT_01ce82a0 + uVar1 * 8), iVar4 < 0)) ||
        (abStack_49[1] != (&DAT_01ce7260)[iVar4])) ||
       ((iVar4 = strcmp((char *)(abStack_49 + 2),&UNK_01ce7261 + iVar4), iVar4 != 0 ||
        (piVar8 = (int *)(&DAT_01ce82a0 + uVar1 * 8), piVar8 == (int *)0x0)))) goto LAB_006bd7ce;
  }
  else {
LAB_006bd7ce:
    piVar8 = &DAT_01ce9fe0;
    while (iVar4 = strcmp((char *)(abStack_49 + 1),"CP437" + *piVar8), iVar4 != 0) {
      if (piVar8 == (int *)&DAT_01cea158) goto LAB_006bd7a1;
      piVar8 = piVar8 + 2;
    }
    if (piVar8 == (int *)0x0) goto LAB_006bd7a1;
  }
  iVar4 = piVar8[1];
  if (iVar4 != 0x7c) {
    iVar7 = 0xf;
    if (iVar4 != 0x7d) {
      iVar7 = iVar4;
    }
    goto LAB_006bd94d;
  }
LAB_006bd80d:
  param_1 = (byte *)FUN_006bdb20();
  if (*param_1 == 0) goto LAB_006bd7a1;
  goto LAB_006bd5a6;
LAB_006bd94d:
  bVar6 = *param_2;
  if ((char)bVar6 < '\0') {
LAB_006bd7a1:
    piVar8 = _errno();
    *piVar8 = 0x16;
    return (undefined4 *)0xffffffff;
  }
  local_74 = _Str1;
  while( true ) {
    if ((byte)(bVar6 + 0x9f) < 0x1a) {
      bVar6 = bVar6 - 0x20;
    }
    *local_74 = bVar6;
    if (bVar6 == 0) break;
    if (local_74 == &local_11) goto LAB_006bd7a1;
    bVar6 = param_2[1];
    param_2 = param_2 + 1;
    if ((char)bVar6 < '\0') goto LAB_006bd7a1;
    local_74 = local_74 + 1;
  }
LAB_006bd999:
  local_78 = (int)local_74 - (int)_Str1;
  if (9 < local_78) goto LAB_006bd9e3;
LAB_006bd9a7:
  if (7 < local_78) {
    do {
      local_74 = local_74 + -8;
      bVar12 = local_74 == (byte *)0x0;
      iVar4 = 8;
      pbVar10 = local_74;
      pbVar11 = (byte *)"//IGNORE";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar12 = *pbVar10 == *pbVar11;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar12);
      if (!bVar12) break;
      *local_74 = 0;
      local_78 = (int)local_74 - (int)_Str1;
      if (local_78 < 10) goto LAB_006bd9a7;
LAB_006bd9e3:
      iVar4 = 10;
      pbVar9 = local_74 + -10;
      bVar12 = pbVar9 == (byte *)0x0;
      pbVar10 = pbVar9;
      pbVar11 = (byte *)"//TRANSLIT";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar12 = *pbVar10 == *pbVar11;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar12);
      if (bVar12) {
        local_74[-10] = 0;
        local_74 = pbVar9;
        goto LAB_006bd999;
      }
    } while( true );
  }
  iVar4 = local_78;
  if (abStack_49[1] != 0) {
    if (local_78 - 2U < 0x2c) {
      switch(local_78) {
      case 2:
        break;
      default:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_3e * 2);
      case 10:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_3f * 2);
      case 9:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_40 * 2);
      case 8:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_41 * 2);
      case 7:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_42 * 2);
      case 6:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_43 * 2);
      case 5:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)local_44 * 2);
      case 4:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[4] * 2);
      case 3:
        local_78 = local_78 + (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[3] * 2);
      }
      uVar1 = (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[iVar4] * 2) +
              (uint)*(ushort *)(&DAT_01db2c00 + (uint)abStack_49[1] * 2) + local_78;
      if (((0x3a7 < uVar1) || (iVar4 = *(int *)(&DAT_01ce82a0 + uVar1 * 8), iVar4 < 0)) ||
         ((abStack_49[1] != (&DAT_01ce7260)[iVar4] ||
          ((iVar4 = strcmp((char *)(abStack_49 + 2),&UNK_01ce7261 + iVar4), iVar4 != 0 ||
           (piVar8 = (int *)(&DAT_01ce82a0 + uVar1 * 8), piVar8 == (int *)0x0))))))
      goto LAB_006bd74f;
    }
    else {
LAB_006bd74f:
      piVar8 = &DAT_01ce9fe0;
      while (iVar4 = strcmp((char *)_Str1,"CP437" + *piVar8), iVar4 != 0) {
        if (piVar8 == (int *)&DAT_01cea158) goto LAB_006bd7a1;
        piVar8 = piVar8 + 2;
      }
      if (piVar8 == (int *)0x0) goto LAB_006bd7a1;
    }
    iVar4 = piVar8[1];
    if (iVar4 != 0x7c) {
      if (iVar4 == 0x7d) {
        iVar4 = 0xf;
      }
      puVar5 = malloc(0x54);
      if (puVar5 == (undefined4 *)0x0) {
        piVar8 = _errno();
        *piVar8 = 0xc;
        return (undefined4 *)0xffffffff;
      }
      puVar5[2] = iVar4;
      uVar2 = *(undefined4 *)(&UNK_01d05980 + iVar4 * 0x14);
      uVar3 = *(undefined4 *)(&UNK_01d05984 + iVar4 * 0x14);
      puVar5[5] = 0;
      puVar5[10] = 0;
      puVar5[3] = uVar2;
      puVar5[4] = uVar3;
      uVar2 = *(undefined4 *)(&UNK_01d0598c + iVar7 * 0x14);
      puVar5[6] = iVar7;
      uVar3 = *(undefined4 *)(&UNK_01d05988 + iVar7 * 0x14);
      *puVar5 = FUN_006b9cb0;
      puVar5[1] = &LAB_006bc690;
      puVar5[8] = uVar2;
      uVar2 = *(undefined4 *)(&UNK_01d05990 + iVar7 * 0x14);
      puVar5[7] = uVar3;
      puVar5[0xb] = local_5c;
      puVar5[0xd] = 0;
      puVar5[9] = uVar2;
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      puVar5[0x10] = 0;
      puVar5[0xc] = local_58;
      puVar5[0x11] = 0;
      puVar5[0x12] = 0;
      puVar5[0x13] = 0;
      puVar5[0x14] = 0;
      return puVar5;
    }
  }
  param_2 = (byte *)FUN_006bdb20();
  if (*param_2 == 0) goto LAB_006bd7a1;
  goto LAB_006bd94d;
}


