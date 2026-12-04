/* FUN_00583dac @ 00583dac  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4 FUN_00583dac(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_EAX;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined4 in_ECX;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  uint in_EDX;
  int iVar15;
  uint uVar16;
  int local_44;
  uint local_2c;
  int local_20;
  
  switch(in_ECX) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                );
    return 0;
  case 1:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar12 = (undefined1 *)(in_EAX + param_2);
        puVar9 = (undefined1 *)(in_EAX + param_3);
        uVar16 = 0;
        do {
          uVar2 = *puVar12;
          *puVar12 = *puVar9;
          *puVar9 = uVar2;
          uVar16 = uVar16 + 6;
          puVar12 = puVar12 + 6;
          puVar9 = puVar9 + 6;
        } while (uVar16 < in_EDX);
      }
    }
    else if (param_1 == 8) {
      if (in_EDX != 0) {
        puVar12 = (undefined1 *)(in_EAX + param_2);
        puVar9 = (undefined1 *)(in_EAX + param_3);
        uVar16 = 0;
        do {
          uVar2 = *puVar12;
          *puVar12 = *puVar9;
          *puVar9 = uVar2;
          uVar16 = uVar16 + 8;
          puVar12 = puVar12 + 8;
          puVar9 = puVar9 + 8;
        } while (uVar16 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar12 = (undefined1 *)(in_EAX + param_2);
      puVar9 = (undefined1 *)(in_EAX + param_3);
      uVar16 = 0;
      do {
        uVar2 = *puVar12;
        *puVar12 = *puVar9;
        *puVar9 = uVar2;
        uVar16 = uVar16 + 5;
        puVar12 = puVar12 + 5;
        puVar9 = puVar9 + 5;
      } while (uVar16 < in_EDX);
    }
    break;
  case 2:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar14 = (undefined2 *)(in_EAX + param_2 * 2);
        puVar11 = (undefined2 *)(in_EAX + param_3 * 2);
        uVar16 = 0;
        do {
          uVar5 = *puVar14;
          *puVar14 = *puVar11;
          *puVar11 = uVar5;
          uVar16 = uVar16 + 6;
          puVar14 = puVar14 + 6;
          puVar11 = puVar11 + 6;
        } while (uVar16 < in_EDX);
      }
    }
    else if (param_1 == 3) {
      if (in_EDX != 0) {
        puVar14 = (undefined2 *)(in_EAX + param_2 * 2);
        puVar11 = (undefined2 *)(in_EAX + param_3 * 2);
        uVar16 = 0;
        do {
          uVar5 = *puVar14;
          *puVar14 = *puVar11;
          *puVar11 = uVar5;
          uVar16 = uVar16 + 3;
          puVar14 = puVar14 + 3;
          puVar11 = puVar11 + 3;
        } while (uVar16 < in_EDX);
      }
    }
    else if (param_1 == 4) {
      if (in_EDX != 0) {
        puVar14 = (undefined2 *)(in_EAX + param_2 * 2);
        puVar11 = (undefined2 *)(in_EAX + param_3 * 2);
        uVar16 = 0;
        do {
          uVar5 = *puVar14;
          *puVar14 = *puVar11;
          *puVar11 = uVar5;
          uVar16 = uVar16 + 3;
          puVar14 = puVar14 + 3;
          puVar11 = puVar11 + 3;
        } while (uVar16 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar14 = (undefined2 *)(in_EAX + param_2 * 2);
      puVar11 = (undefined2 *)(in_EAX + param_3 * 2);
      uVar16 = 0;
      do {
        uVar5 = *puVar14;
        *puVar14 = *puVar11;
        *puVar11 = uVar5;
        uVar16 = uVar16 + 5;
        puVar14 = puVar14 + 5;
        puVar11 = puVar11 + 5;
      } while (uVar16 < in_EDX);
    }
    break;
  case 3:
    if (in_EDX * 3 != 0) {
      local_44 = 0;
      local_20 = param_1 * 3;
      do {
        iVar15 = local_44 + param_2 * 3;
        uVar2 = *(undefined1 *)(in_EAX + iVar15);
        puVar12 = (undefined1 *)(in_EAX + 1 + iVar15);
        uVar3 = *puVar12;
        puVar9 = (undefined1 *)(in_EAX + 2 + iVar15);
        uVar4 = *puVar9;
        local_44 = local_44 + param_3 * 3;
        *(undefined1 *)(in_EAX + iVar15) = *(undefined1 *)(in_EAX + local_44);
        puVar1 = (undefined1 *)(in_EAX + 1 + local_44);
        *puVar12 = *puVar1;
        puVar12 = (undefined1 *)(in_EAX + 2 + local_44);
        *puVar9 = *puVar12;
        *(undefined1 *)(in_EAX + local_44) = uVar2;
        *puVar1 = uVar3;
        *puVar12 = uVar4;
        local_44 = local_20;
        local_20 = local_20 + param_1 * 3;
      } while ((uint)(local_20 + param_1 * -3) < in_EDX * 3);
    }
    break;
  case 4:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar13 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar10 = (undefined4 *)(in_EAX + param_3 * 4);
        uVar16 = 0;
        do {
          uVar6 = *puVar13;
          *puVar13 = *puVar10;
          *puVar10 = uVar6;
          uVar16 = uVar16 + 6;
          puVar13 = puVar13 + 6;
          puVar10 = puVar10 + 6;
        } while (uVar16 < in_EDX);
      }
    }
    else if (param_1 == 3) {
      if (in_EDX != 0) {
        puVar13 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar10 = (undefined4 *)(in_EAX + param_3 * 4);
        uVar16 = 0;
        do {
          uVar6 = *puVar13;
          *puVar13 = *puVar10;
          *puVar10 = uVar6;
          uVar16 = uVar16 + 3;
          puVar13 = puVar13 + 3;
          puVar10 = puVar10 + 3;
        } while (uVar16 < in_EDX);
      }
    }
    else if (param_1 == 4) {
      if (in_EDX != 0) {
        puVar13 = (undefined4 *)(in_EAX + param_2 * 4);
        puVar10 = (undefined4 *)(in_EAX + param_3 * 4);
        uVar16 = 0;
        do {
          uVar6 = *puVar13;
          *puVar13 = *puVar10;
          *puVar10 = uVar6;
          uVar16 = uVar16 + 4;
          puVar13 = puVar13 + 4;
          puVar10 = puVar10 + 4;
        } while (uVar16 < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar13 = (undefined4 *)(in_EAX + param_2 * 4);
      puVar10 = (undefined4 *)(in_EAX + param_3 * 4);
      uVar16 = 0;
      do {
        uVar6 = *puVar13;
        *puVar13 = *puVar10;
        *puVar10 = uVar6;
        uVar16 = uVar16 + 5;
        puVar13 = puVar13 + 5;
        puVar10 = puVar10 + 5;
      } while (uVar16 < in_EDX);
    }
    break;
  case 8:
    if (param_1 == 6) {
      if (in_EDX != 0) {
        puVar13 = (undefined4 *)(in_EAX + param_2 * 8);
        puVar10 = (undefined4 *)(in_EAX + param_3 * 8);
        local_2c = 0;
        do {
          uVar6 = *puVar13;
          uVar7 = puVar13[1];
          uVar8 = puVar10[1];
          *puVar13 = *puVar10;
          puVar13[1] = uVar8;
          *puVar10 = uVar6;
          puVar10[1] = uVar7;
          local_2c = local_2c + 6;
          puVar13 = puVar13 + 0xc;
          puVar10 = puVar10 + 0xc;
        } while (local_2c < in_EDX);
      }
    }
    else if (param_1 == 3) {
      if (in_EDX != 0) {
        puVar13 = (undefined4 *)(in_EAX + param_2 * 8);
        puVar10 = (undefined4 *)(in_EAX + param_3 * 8);
        local_2c = 0;
        do {
          uVar6 = *puVar13;
          uVar7 = puVar13[1];
          uVar8 = puVar10[1];
          *puVar13 = *puVar10;
          puVar13[1] = uVar8;
          *puVar10 = uVar6;
          puVar10[1] = uVar7;
          local_2c = local_2c + 3;
          puVar13 = puVar13 + 6;
          puVar10 = puVar10 + 6;
        } while (local_2c < in_EDX);
      }
    }
    else if (param_1 == 4) {
      if (in_EDX != 0) {
        puVar13 = (undefined4 *)(in_EAX + param_2 * 8);
        puVar10 = (undefined4 *)(in_EAX + param_3 * 8);
        local_2c = 0;
        do {
          uVar6 = *puVar13;
          uVar7 = puVar13[1];
          uVar8 = puVar10[1];
          *puVar13 = *puVar10;
          puVar13[1] = uVar8;
          *puVar10 = uVar6;
          puVar10[1] = uVar7;
          local_2c = local_2c + 4;
          puVar13 = puVar13 + 8;
          puVar10 = puVar10 + 8;
        } while (local_2c < in_EDX);
      }
    }
    else if (in_EDX != 0) {
      puVar13 = (undefined4 *)(in_EAX + param_2 * 8);
      puVar10 = (undefined4 *)(in_EAX + param_3 * 8);
      local_2c = 0;
      do {
        uVar6 = *puVar13;
        uVar7 = puVar13[1];
        uVar8 = puVar10[1];
        *puVar13 = *puVar10;
        puVar13[1] = uVar8;
        *puVar10 = uVar6;
        puVar10[1] = uVar7;
        local_2c = local_2c + 5;
        puVar13 = puVar13 + 10;
        puVar10 = puVar10 + 10;
      } while (local_2c < in_EDX);
    }
  }
  return 1;
}


