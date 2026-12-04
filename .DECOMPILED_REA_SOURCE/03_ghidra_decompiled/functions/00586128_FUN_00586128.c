/* FUN_00586128 @ 00586128  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00586128(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int in_EAX;
  undefined4 in_ECX;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  uint in_EDX;
  uint uVar17;
  int iVar18;
  undefined2 *puVar19;
  undefined2 *puVar20;
  undefined4 *puVar21;
  undefined4 *local_38;
  int local_30;
  undefined2 *local_2c;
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
        local_2c = (undefined2 *)0x0;
        do {
          uVar7 = *(undefined1 *)(in_EAX + param_2);
          *(undefined1 *)(in_EAX + param_2) = *(undefined1 *)(in_EAX + param_3);
          *(undefined1 *)(in_EAX + param_3) = *(undefined1 *)(in_EAX + 2);
          *(undefined1 *)(in_EAX + 2) = *(undefined1 *)(in_EAX + param_4);
          *(undefined1 *)(in_EAX + param_4) = *(undefined1 *)(in_EAX + param_5);
          *(undefined1 *)(in_EAX + param_5) = uVar7;
          local_2c = (undefined2 *)((int)local_2c + 6);
          in_EAX = in_EAX + 6;
        } while (local_2c < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_2c = (undefined2 *)0x0;
      do {
        uVar7 = *(undefined1 *)(in_EAX + param_2);
        *(undefined1 *)(in_EAX + param_2) = *(undefined1 *)(in_EAX + param_3);
        *(undefined1 *)(in_EAX + param_3) = *(undefined1 *)(in_EAX + 2);
        *(undefined1 *)(in_EAX + 2) = *(undefined1 *)(in_EAX + param_4);
        *(undefined1 *)(in_EAX + param_4) = *(undefined1 *)(in_EAX + param_5);
        *(undefined1 *)(in_EAX + param_5) = uVar7;
        local_2c = (undefined2 *)((int)local_2c + 5);
        in_EAX = in_EAX + 5;
      } while (local_2c < in_EDX);
    }
    break;
  case 2:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_2c = (undefined2 *)(in_EAX + param_2 * 2);
        puVar20 = (undefined2 *)(in_EAX + param_3 * 2);
        puVar19 = (undefined2 *)(in_EAX + param_4 * 2);
        puVar16 = (undefined2 *)(in_EAX + param_5 * 2);
        uVar17 = 0;
        do {
          uVar10 = *local_2c;
          *local_2c = *puVar20;
          *puVar20 = *(undefined2 *)(in_EAX + 4 + uVar17 * 2);
          *(undefined2 *)(in_EAX + 4 + uVar17 * 2) = *puVar19;
          *puVar19 = *puVar16;
          *puVar16 = uVar10;
          uVar17 = uVar17 + 6;
          local_2c = local_2c + 6;
          puVar20 = puVar20 + 6;
          puVar19 = puVar19 + 6;
          puVar16 = puVar16 + 6;
        } while (uVar17 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_2c = (undefined2 *)(in_EAX + param_2 * 2);
      puVar20 = (undefined2 *)(in_EAX + param_3 * 2);
      puVar19 = (undefined2 *)(in_EAX + param_4 * 2);
      puVar16 = (undefined2 *)(in_EAX + param_5 * 2);
      uVar17 = 0;
      do {
        uVar10 = *local_2c;
        *local_2c = *puVar20;
        *puVar20 = *(undefined2 *)(in_EAX + 4 + uVar17 * 2);
        *(undefined2 *)(in_EAX + 4 + uVar17 * 2) = *puVar19;
        *puVar19 = *puVar16;
        *puVar16 = uVar10;
        uVar17 = uVar17 + 5;
        local_2c = local_2c + 5;
        puVar20 = puVar20 + 5;
        puVar19 = puVar19 + 5;
        puVar16 = puVar16 + 5;
      } while (uVar17 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      iVar18 = 0;
      local_30 = param_1 * 3;
      do {
        iVar1 = iVar18 + param_2 * 3;
        uVar7 = *(undefined1 *)(in_EAX + iVar1);
        puVar3 = (undefined1 *)(in_EAX + 1 + iVar1);
        uVar8 = *puVar3;
        puVar4 = (undefined1 *)(in_EAX + 2 + iVar1);
        uVar9 = *puVar4;
        iVar2 = iVar18 + param_3 * 3;
        *(undefined1 *)(in_EAX + iVar1) = *(undefined1 *)(in_EAX + iVar2);
        puVar5 = (undefined1 *)(in_EAX + 1 + iVar2);
        *puVar3 = *puVar5;
        puVar3 = (undefined1 *)(in_EAX + 2 + iVar2);
        *puVar4 = *puVar3;
        puVar4 = (undefined1 *)(in_EAX + 6 + iVar18);
        *(undefined1 *)(in_EAX + iVar2) = *puVar4;
        puVar6 = (undefined1 *)(in_EAX + 7 + iVar18);
        *puVar5 = *puVar6;
        puVar5 = (undefined1 *)(in_EAX + 8 + iVar18);
        *puVar3 = *puVar5;
        iVar1 = iVar18 + param_4 * 3;
        *puVar4 = *(undefined1 *)(in_EAX + iVar1);
        puVar3 = (undefined1 *)(in_EAX + 1 + iVar1);
        *puVar6 = *puVar3;
        puVar4 = (undefined1 *)(in_EAX + 2 + iVar1);
        *puVar5 = *puVar4;
        iVar18 = iVar18 + param_5 * 3;
        *(undefined1 *)(in_EAX + iVar1) = *(undefined1 *)(in_EAX + iVar18);
        puVar5 = (undefined1 *)(in_EAX + 1 + iVar18);
        *puVar3 = *puVar5;
        puVar3 = (undefined1 *)(in_EAX + 2 + iVar18);
        *puVar4 = *puVar3;
        *(undefined1 *)(in_EAX + iVar18) = uVar7;
        *puVar5 = uVar8;
        *puVar3 = uVar9;
        iVar1 = local_30 + param_1 * 3;
        iVar18 = local_30;
        local_30 = iVar1;
      } while ((uint)(iVar1 + param_1 * -3) < in_EDX * 3);
    }
    break;
  case 4:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_38 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar15 = (undefined4 *)(in_EAX + param_3 * 4);
        puVar14 = (undefined4 *)(in_EAX + param_4 * 4);
        puVar21 = (undefined4 *)(in_EAX + param_5 * 4);
        uVar17 = 0;
        do {
          uVar11 = *local_38;
          *local_38 = *puVar15;
          *puVar15 = *(undefined4 *)(in_EAX + 8 + uVar17 * 4);
          *(undefined4 *)(in_EAX + 8 + uVar17 * 4) = *puVar14;
          *puVar14 = *puVar21;
          *puVar21 = uVar11;
          uVar17 = uVar17 + 6;
          local_38 = local_38 + 6;
          puVar15 = puVar15 + 6;
          puVar14 = puVar14 + 6;
          puVar21 = puVar21 + 6;
        } while (uVar17 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_38 = (undefined4 *)(in_EAX + param_2 * 4);
      puVar15 = (undefined4 *)(in_EAX + param_3 * 4);
      puVar14 = (undefined4 *)(in_EAX + param_4 * 4);
      puVar21 = (undefined4 *)(in_EAX + param_5 * 4);
      uVar17 = 0;
      do {
        uVar11 = *local_38;
        *local_38 = *puVar15;
        *puVar15 = *(undefined4 *)(in_EAX + 8 + uVar17 * 4);
        *(undefined4 *)(in_EAX + 8 + uVar17 * 4) = *puVar14;
        *puVar14 = *puVar21;
        *puVar21 = uVar11;
        uVar17 = uVar17 + 5;
        local_38 = local_38 + 5;
        puVar15 = puVar15 + 5;
        puVar14 = puVar14 + 5;
        puVar21 = puVar21 + 5;
      } while (uVar17 < in_EDX);
    }
    break;
  case 8:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        local_38 = (undefined4 *)(in_EAX + param_2 * 8);
        local_20 = (undefined4 *)(in_EAX + param_3 * 8);
        puVar15 = (undefined4 *)(in_EAX + param_4 * 8);
        puVar14 = (undefined4 *)(in_EAX + param_5 * 8);
        uVar17 = 0;
        do {
          uVar11 = *local_38;
          uVar12 = local_38[1];
          uVar13 = local_20[1];
          *local_38 = *local_20;
          local_38[1] = uVar13;
          uVar13 = *(undefined4 *)(in_EAX + 0x14 + uVar17 * 8);
          *local_20 = *(undefined4 *)(in_EAX + 0x10 + uVar17 * 8);
          local_20[1] = uVar13;
          uVar13 = puVar15[1];
          *(undefined4 *)(in_EAX + 0x10 + uVar17 * 8) = *puVar15;
          *(undefined4 *)(in_EAX + 0x14 + uVar17 * 8) = uVar13;
          uVar13 = puVar14[1];
          *puVar15 = *puVar14;
          puVar15[1] = uVar13;
          *puVar14 = uVar11;
          puVar14[1] = uVar12;
          uVar17 = uVar17 + 6;
          local_38 = local_38 + 0xc;
          local_20 = local_20 + 0xc;
          puVar15 = puVar15 + 0xc;
          puVar14 = puVar14 + 0xc;
        } while (uVar17 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      local_38 = (undefined4 *)(in_EAX + param_2 * 8);
      local_20 = (undefined4 *)(in_EAX + param_3 * 8);
      puVar15 = (undefined4 *)(in_EAX + param_4 * 8);
      puVar14 = (undefined4 *)(in_EAX + param_5 * 8);
      uVar17 = 0;
      do {
        uVar11 = *local_38;
        uVar12 = local_38[1];
        uVar13 = local_20[1];
        *local_38 = *local_20;
        local_38[1] = uVar13;
        uVar13 = *(undefined4 *)(in_EAX + 0x14 + uVar17 * 8);
        *local_20 = *(undefined4 *)(in_EAX + 0x10 + uVar17 * 8);
        local_20[1] = uVar13;
        uVar13 = puVar15[1];
        *(undefined4 *)(in_EAX + 0x10 + uVar17 * 8) = *puVar15;
        *(undefined4 *)(in_EAX + 0x14 + uVar17 * 8) = uVar13;
        uVar13 = puVar14[1];
        *puVar15 = *puVar14;
        puVar15[1] = uVar13;
        *puVar14 = uVar11;
        puVar14[1] = uVar12;
        uVar17 = uVar17 + 5;
        local_38 = local_38 + 10;
        local_20 = local_20 + 10;
        puVar15 = puVar15 + 10;
        puVar14 = puVar14 + 10;
      } while (uVar17 < in_EDX);
    }
  }
  return 1;
}


