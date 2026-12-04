/* FUN_00584860 @ 00584860  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4
FUN_00584860(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int in_EAX;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 in_ECX;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  uint in_EDX;
  undefined1 *puVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined1 *puVar20;
  undefined1 *local_60;
  undefined4 *local_44;
  undefined4 *local_3c;
  uint local_30;
  undefined4 *local_2c;
  undefined4 *local_20;
  
  switch(in_ECX) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  case 1:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_3c = (undefined4 *)(param_2 + in_EAX);
        puVar20 = (undefined1 *)(in_EAX + param_3);
        local_20 = (undefined4 *)(in_EAX + param_4);
        puVar13 = (undefined1 *)(in_EAX + param_5);
        puVar17 = (undefined1 *)(in_EAX + param_6);
        puVar9 = (undefined1 *)(in_EAX + param_7);
        local_30 = 0;
        do {
          uVar1 = *(undefined1 *)local_3c;
          *(undefined1 *)local_3c = *puVar20;
          *puVar20 = uVar1;
          uVar1 = *(undefined1 *)local_20;
          *(undefined1 *)local_20 = *puVar13;
          *puVar13 = *puVar17;
          *puVar17 = *puVar9;
          *puVar9 = uVar1;
          local_30 = local_30 + 6;
          local_3c = (undefined4 *)((int)local_3c + 6);
          puVar20 = puVar20 + 6;
          local_20 = (undefined4 *)((int)local_20 + 6);
          puVar13 = puVar13 + 6;
          puVar17 = puVar17 + 6;
          puVar9 = puVar9 + 6;
        } while (local_30 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_3c = (undefined4 *)(param_2 + in_EAX);
      puVar20 = (undefined1 *)(in_EAX + param_3);
      local_20 = (undefined4 *)(in_EAX + param_4);
      puVar13 = (undefined1 *)(in_EAX + param_5);
      puVar17 = (undefined1 *)(in_EAX + param_6);
      puVar9 = (undefined1 *)(in_EAX + param_7);
      local_30 = 0;
      do {
        uVar1 = *(undefined1 *)local_3c;
        *(undefined1 *)local_3c = *puVar20;
        *puVar20 = uVar1;
        uVar1 = *(undefined1 *)local_20;
        *(undefined1 *)local_20 = *puVar13;
        *puVar13 = *puVar17;
        *puVar17 = *puVar9;
        *puVar9 = uVar1;
        local_30 = local_30 + 8;
        local_3c = (undefined4 *)((int)local_3c + 8);
        puVar20 = puVar20 + 8;
        local_20 = (undefined4 *)((int)local_20 + 8);
        puVar13 = puVar13 + 8;
        puVar17 = puVar17 + 8;
        puVar9 = puVar9 + 8;
      } while (local_30 < in_EDX);
    }
    break;
  case 2:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_20 = (undefined4 *)(in_EAX + param_2 * 2);
        puVar19 = (undefined2 *)(in_EAX + param_3 * 2);
        local_2c = (undefined4 *)(in_EAX + param_4 * 2);
        puVar16 = (undefined2 *)(in_EAX + param_5 * 2);
        puVar18 = (undefined2 *)(in_EAX + param_6 * 2);
        puVar12 = (undefined2 *)(in_EAX + param_7 * 2);
        local_30 = 0;
        do {
          uVar4 = *(undefined2 *)local_20;
          *(undefined2 *)local_20 = *puVar19;
          *puVar19 = uVar4;
          uVar4 = *(undefined2 *)local_2c;
          *(undefined2 *)local_2c = *puVar16;
          *puVar16 = *puVar18;
          *puVar18 = *puVar12;
          *puVar12 = uVar4;
          local_30 = local_30 + 6;
          local_20 = (undefined4 *)((int)local_20 + 0xc);
          puVar19 = puVar19 + 6;
          local_2c = (undefined4 *)((int)local_2c + 0xc);
          puVar16 = puVar16 + 6;
          puVar18 = puVar18 + 6;
          puVar12 = puVar12 + 6;
        } while (local_30 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_3c = (undefined4 *)(in_EAX + param_2 * 2);
      puVar19 = (undefined2 *)(in_EAX + param_3 * 2);
      local_2c = (undefined4 *)(in_EAX + param_4 * 2);
      puVar16 = (undefined2 *)(in_EAX + param_5 * 2);
      puVar18 = (undefined2 *)(in_EAX + param_6 * 2);
      puVar12 = (undefined2 *)(in_EAX + param_7 * 2);
      local_30 = 0;
      do {
        uVar4 = *(undefined2 *)local_3c;
        *(undefined2 *)local_3c = *puVar19;
        *puVar19 = uVar4;
        uVar4 = *(undefined2 *)local_2c;
        *(undefined2 *)local_2c = *puVar16;
        *puVar16 = *puVar18;
        *puVar18 = *puVar12;
        *puVar12 = uVar4;
        local_30 = local_30 + 8;
        local_3c = (undefined4 *)((int)local_3c + 0x10);
        puVar19 = puVar19 + 8;
        local_2c = (undefined4 *)((int)local_2c + 0x10);
        puVar16 = puVar16 + 8;
        puVar18 = puVar18 + 8;
        puVar12 = puVar12 + 8;
      } while (local_30 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      iVar8 = param_1 * 3;
      local_60 = (undefined1 *)(param_2 * 3 + in_EAX);
      puVar20 = (undefined1 *)(param_3 * 3 + in_EAX);
      local_44 = (undefined4 *)(param_4 * 3 + in_EAX);
      puVar13 = (undefined1 *)(param_5 * 3 + in_EAX);
      puVar17 = (undefined1 *)(param_6 * 3 + in_EAX);
      puVar9 = (undefined1 *)(param_7 * 3 + in_EAX);
      local_30 = iVar8;
      do {
        uVar1 = *local_60;
        uVar2 = local_60[1];
        uVar3 = local_60[2];
        *local_60 = *puVar20;
        local_60[1] = puVar20[1];
        local_60[2] = puVar20[2];
        *puVar20 = uVar1;
        puVar20[1] = uVar2;
        puVar20[2] = uVar3;
        uVar1 = *(undefined1 *)local_44;
        uVar2 = *(undefined1 *)((int)local_44 + 1);
        uVar3 = *(undefined1 *)((int)local_44 + 2);
        *(undefined1 *)local_44 = *puVar13;
        *(undefined1 *)((int)local_44 + 1) = puVar13[1];
        *(undefined1 *)((int)local_44 + 2) = puVar13[2];
        *puVar13 = *puVar17;
        puVar13[1] = puVar17[1];
        puVar13[2] = puVar17[2];
        *puVar17 = *puVar9;
        puVar17[1] = puVar9[1];
        puVar17[2] = puVar9[2];
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        local_30 = local_30 + iVar8;
        local_60 = local_60 + iVar8;
        puVar20 = puVar20 + iVar8;
        local_44 = (undefined4 *)((int)local_44 + iVar8);
        puVar13 = puVar13 + iVar8;
        puVar17 = puVar17 + iVar8;
        puVar9 = puVar9 + iVar8;
      } while (local_30 + param_1 * -3 < in_EDX * 3);
    }
    break;
  case 4:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_20 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar15 = (undefined4 *)(in_EAX + param_3 * 4);
        local_3c = (undefined4 *)(in_EAX + param_4 * 4);
        puVar14 = (undefined4 *)(in_EAX + param_5 * 4);
        puVar11 = (undefined4 *)(in_EAX + param_6 * 4);
        puVar10 = (undefined4 *)(in_EAX + param_7 * 4);
        local_30 = 0;
        do {
          uVar5 = *local_20;
          *local_20 = *puVar15;
          *puVar15 = uVar5;
          uVar5 = *local_3c;
          *local_3c = *puVar14;
          *puVar14 = *puVar11;
          *puVar11 = *puVar10;
          *puVar10 = uVar5;
          local_30 = local_30 + 6;
          local_20 = local_20 + 6;
          puVar15 = puVar15 + 6;
          local_3c = local_3c + 6;
          puVar14 = puVar14 + 6;
          puVar11 = puVar11 + 6;
          puVar10 = puVar10 + 6;
        } while (local_30 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_20 = (undefined4 *)(in_EAX + param_2 * 4);
      puVar15 = (undefined4 *)(in_EAX + param_3 * 4);
      local_3c = (undefined4 *)(in_EAX + param_4 * 4);
      puVar14 = (undefined4 *)(in_EAX + param_5 * 4);
      puVar11 = (undefined4 *)(in_EAX + param_6 * 4);
      puVar10 = (undefined4 *)(in_EAX + param_7 * 4);
      local_30 = 0;
      do {
        uVar5 = *local_20;
        *local_20 = *puVar15;
        *puVar15 = uVar5;
        uVar5 = *local_3c;
        *local_3c = *puVar14;
        *puVar14 = *puVar11;
        *puVar11 = *puVar10;
        *puVar10 = uVar5;
        local_30 = local_30 + 8;
        local_20 = local_20 + 8;
        puVar15 = puVar15 + 8;
        local_3c = local_3c + 8;
        puVar14 = puVar14 + 8;
        puVar11 = puVar11 + 8;
        puVar10 = puVar10 + 8;
      } while (local_30 < in_EDX);
    }
    break;
  case 8:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_20 = (undefined4 *)(in_EAX + param_2 * 8);
        local_3c = (undefined4 *)(in_EAX + param_3 * 8);
        local_2c = (undefined4 *)(in_EAX + param_4 * 8);
        puVar15 = (undefined4 *)(in_EAX + param_5 * 8);
        puVar14 = (undefined4 *)(in_EAX + param_6 * 8);
        puVar11 = (undefined4 *)(in_EAX + param_7 * 8);
        local_30 = 0;
        do {
          uVar5 = *local_20;
          uVar6 = local_20[1];
          uVar7 = local_3c[1];
          *local_20 = *local_3c;
          local_20[1] = uVar7;
          *local_3c = uVar5;
          local_3c[1] = uVar6;
          uVar5 = *local_2c;
          uVar6 = local_2c[1];
          uVar7 = puVar15[1];
          *local_2c = *puVar15;
          local_2c[1] = uVar7;
          uVar7 = puVar14[1];
          *puVar15 = *puVar14;
          puVar15[1] = uVar7;
          uVar7 = puVar11[1];
          *puVar14 = *puVar11;
          puVar14[1] = uVar7;
          *puVar11 = uVar5;
          puVar11[1] = uVar6;
          local_30 = local_30 + 6;
          local_20 = local_20 + 0xc;
          local_3c = local_3c + 0xc;
          local_2c = local_2c + 0xc;
          puVar15 = puVar15 + 0xc;
          puVar14 = puVar14 + 0xc;
          puVar11 = puVar11 + 0xc;
        } while (local_30 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_3c = (undefined4 *)(in_EAX + param_2 * 8);
      local_20 = (undefined4 *)(in_EAX + param_3 * 8);
      local_44 = (undefined4 *)(in_EAX + param_4 * 8);
      puVar15 = (undefined4 *)(in_EAX + param_5 * 8);
      puVar14 = (undefined4 *)(in_EAX + param_6 * 8);
      puVar11 = (undefined4 *)(in_EAX + param_7 * 8);
      local_30 = 0;
      do {
        uVar5 = *local_3c;
        uVar6 = local_3c[1];
        uVar7 = local_20[1];
        *local_3c = *local_20;
        local_3c[1] = uVar7;
        *local_20 = uVar5;
        local_20[1] = uVar6;
        uVar5 = *local_44;
        uVar6 = local_44[1];
        uVar7 = puVar15[1];
        *local_44 = *puVar15;
        local_44[1] = uVar7;
        uVar7 = puVar14[1];
        *puVar15 = *puVar14;
        puVar15[1] = uVar7;
        uVar7 = puVar11[1];
        *puVar14 = *puVar11;
        puVar14[1] = uVar7;
        *puVar11 = uVar5;
        puVar11[1] = uVar6;
        local_30 = local_30 + 8;
        local_3c = local_3c + 0x10;
        local_20 = local_20 + 0x10;
        local_44 = local_44 + 0x10;
        puVar15 = puVar15 + 0x10;
        puVar14 = puVar14 + 0x10;
        puVar11 = puVar11 + 0x10;
      } while (local_30 < in_EDX);
    }
  }
  return 1;
}


