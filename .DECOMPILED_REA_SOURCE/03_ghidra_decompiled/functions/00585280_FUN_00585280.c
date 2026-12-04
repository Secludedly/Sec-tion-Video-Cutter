/* FUN_00585280 @ 00585280  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4
FUN_00585280(undefined1 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  undefined4 uVar1;
  int in_EAX;
  uint in_ECX;
  int in_EDX;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  
  switch(param_1) {
  default:
    FUN_0053cca8(0,2,
                 "[reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n"
                 ,param_1);
    return 0;
  case 1:
    if (in_ECX != 0) {
      uVar3 = 0;
      do {
        *(undefined1 *)(in_EAX + uVar3) = *(undefined1 *)(in_EDX + param_2 + uVar3);
        *(undefined1 *)(in_EAX + 1 + uVar3) = *(undefined1 *)(in_EDX + param_3 + uVar3);
        *(undefined1 *)(in_EAX + 2 + uVar3) = *(undefined1 *)(in_EDX + param_4 + uVar3);
        *(undefined1 *)(in_EAX + 3 + uVar3) = *(undefined1 *)(in_EDX + param_5 + uVar3);
        *(undefined1 *)(in_EAX + 4 + uVar3) = *(undefined1 *)(in_EDX + param_6 + uVar3);
        *(undefined1 *)(in_EAX + 5 + uVar3) = *(undefined1 *)(in_EDX + param_7 + uVar3);
        uVar3 = uVar3 + 6;
      } while (uVar3 < in_ECX);
    }
    break;
  case 2:
    if (in_ECX != 0) {
      uVar3 = 0;
      do {
        *(undefined2 *)(in_EAX + uVar3 * 2) = *(undefined2 *)(in_EDX + (uVar3 + param_2) * 2);
        *(undefined2 *)(in_EAX + 2 + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_3 + uVar3) * 2);
        *(undefined2 *)(in_EAX + 4 + uVar3 * 2) = *(undefined2 *)(in_EDX + (uVar3 + param_4) * 2);
        *(undefined2 *)(in_EAX + 6 + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_5 + uVar3) * 2);
        *(undefined2 *)(in_EAX + 8 + uVar3 * 2) = *(undefined2 *)(in_EDX + (uVar3 + param_6) * 2);
        *(undefined2 *)(in_EAX + 10 + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_7 + uVar3) * 2);
        uVar3 = uVar3 + 6;
      } while (uVar3 < in_ECX);
    }
    break;
  case 3:
    if (in_ECX * 3 != 0) {
      puVar5 = (undefined1 *)(in_EDX + param_2 * 3);
      puVar4 = (undefined1 *)(in_EDX + param_3 * 3);
      local_20 = (undefined1 *)(in_EDX + param_4 * 3);
      local_28 = (undefined1 *)(in_EDX + param_5 * 3);
      local_24 = (undefined1 *)(in_EDX + param_6 * 3);
      puVar2 = (undefined1 *)(in_EDX + param_7 * 3);
      local_2c = 0;
      do {
        *(undefined1 *)(in_EAX + local_2c) = *puVar5;
        *(undefined1 *)(in_EAX + 1 + local_2c) = puVar5[1];
        *(undefined1 *)(in_EAX + 2 + local_2c) = puVar5[2];
        *(undefined1 *)(in_EAX + 3 + local_2c) = *puVar4;
        *(undefined1 *)(in_EAX + 4 + local_2c) = puVar4[1];
        *(undefined1 *)(in_EAX + 5 + local_2c) = puVar4[2];
        *(undefined1 *)(in_EAX + 6 + local_2c) = *local_20;
        *(undefined1 *)(in_EAX + 7 + local_2c) = local_20[1];
        *(undefined1 *)(in_EAX + 8 + local_2c) = local_20[2];
        *(undefined1 *)(in_EAX + 9 + local_2c) = *local_28;
        *(undefined1 *)(in_EAX + 10 + local_2c) = local_28[1];
        *(undefined1 *)(in_EAX + 0xb + local_2c) = local_28[2];
        *(undefined1 *)(in_EAX + 0xc + local_2c) = *local_24;
        *(undefined1 *)(in_EAX + 0xd + local_2c) = local_24[1];
        *(undefined1 *)(in_EAX + 0xe + local_2c) = local_24[2];
        *(undefined1 *)(in_EAX + 0xf + local_2c) = *puVar2;
        *(undefined1 *)(in_EAX + 0x10 + local_2c) = puVar2[1];
        *(undefined1 *)(in_EAX + 0x11 + local_2c) = puVar2[2];
        local_2c = local_2c + 0x12;
        puVar5 = puVar5 + 0x12;
        puVar4 = puVar4 + 0x12;
        local_20 = local_20 + 0x12;
        local_28 = local_28 + 0x12;
        local_24 = local_24 + 0x12;
        puVar2 = puVar2 + 0x12;
      } while (local_2c < in_ECX * 3);
    }
    break;
  case 4:
    if (in_ECX != 0) {
      uVar3 = 0;
      do {
        *(undefined4 *)(in_EAX + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_2) * 4);
        *(undefined4 *)(in_EAX + 4 + uVar3 * 4) = *(undefined4 *)(in_EDX + (param_3 + uVar3) * 4);
        *(undefined4 *)(in_EAX + 8 + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_4) * 4);
        *(undefined4 *)(in_EAX + 0xc + uVar3 * 4) = *(undefined4 *)(in_EDX + (param_5 + uVar3) * 4);
        *(undefined4 *)(in_EAX + 0x10 + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_6) * 4)
        ;
        *(undefined4 *)(in_EAX + 0x14 + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_7) * 4)
        ;
        uVar3 = uVar3 + 6;
      } while (uVar3 < in_ECX);
    }
    break;
  case 8:
    if (in_ECX != 0) {
      uVar3 = 0;
      do {
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uVar3 + param_2) * 8);
        *(undefined4 *)(in_EAX + uVar3 * 8) = *(undefined4 *)(in_EDX + (uVar3 + param_2) * 8);
        *(undefined4 *)(in_EAX + 4 + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_3 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 8 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_3 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0xc + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uVar3 + param_4) * 8);
        *(undefined4 *)(in_EAX + 0x10 + uVar3 * 8) = *(undefined4 *)(in_EDX + (uVar3 + param_4) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x14 + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_5 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0x18 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_5 + uVar3) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x1c + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uVar3 + param_6) * 8);
        *(undefined4 *)(in_EAX + 0x20 + uVar3 * 8) = *(undefined4 *)(in_EDX + (uVar3 + param_6) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x24 + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_7 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0x28 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_7 + uVar3) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x2c + uVar3 * 8) = uVar1;
        uVar3 = uVar3 + 6;
      } while (uVar3 < in_ECX);
    }
  }
  return 1;
}


