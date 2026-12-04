/* FUN_00585610 @ 00585610  depth=0 */
/*   str: [reorder_ch] Unsupported sample size: %d, please report this error on the MPlayer mailing list.\n */

undefined4
FUN_00585610(undefined1 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  undefined4 uVar1;
  int in_EAX;
  uint in_ECX;
  int in_EDX;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *local_38;
  uint local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  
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
        *(undefined1 *)(in_EAX + 6 + uVar3) = *(undefined1 *)(in_EDX + param_8 + uVar3);
        *(undefined1 *)(in_EAX + 7 + uVar3) = *(undefined1 *)(in_EDX + param_9 + uVar3);
        uVar3 = uVar3 + 8;
      } while (uVar3 < in_ECX);
    }
    break;
  case 2:
    if (in_ECX != 0) {
      uVar3 = 0;
      do {
        *(undefined2 *)(in_EAX + uVar3 * 2) = *(undefined2 *)(in_EDX + (uVar3 + param_2) * 2);
        *(undefined2 *)(in_EAX + 2 + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_3 + uVar3) * 2);
        *(undefined2 *)(in_EAX + 4 + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_4 + uVar3) * 2);
        *(undefined2 *)(in_EAX + 6 + uVar3 * 2) = *(undefined2 *)(in_EDX + (uVar3 + param_5) * 2);
        *(undefined2 *)(in_EAX + 8 + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_6 + uVar3) * 2);
        *(undefined2 *)(in_EAX + 10 + uVar3 * 2) = *(undefined2 *)(in_EDX + (uVar3 + param_7) * 2);
        *(undefined2 *)(in_EAX + 0xc + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_8 + uVar3) * 2);
        *(undefined2 *)(in_EAX + 0xe + uVar3 * 2) = *(undefined2 *)(in_EDX + (param_9 + uVar3) * 2);
        uVar3 = uVar3 + 8;
      } while (uVar3 < in_ECX);
    }
    break;
  case 3:
    if (in_ECX * 3 != 0) {
      puVar5 = (undefined1 *)(in_EDX + param_2 * 3);
      puVar4 = (undefined1 *)(in_EDX + param_3 * 3);
      local_38 = (undefined1 *)(in_EDX + param_4 * 3);
      local_24 = (undefined1 *)(in_EDX + param_5 * 3);
      local_2c = (undefined1 *)(in_EDX + param_6 * 3);
      local_28 = (undefined1 *)(in_EDX + param_7 * 3);
      local_30 = (undefined1 *)(in_EDX + param_8 * 3);
      puVar2 = (undefined1 *)(in_EDX + param_9 * 3);
      local_34 = 0;
      do {
        *(undefined1 *)(in_EAX + local_34) = *puVar5;
        *(undefined1 *)(in_EAX + 1 + local_34) = puVar5[1];
        *(undefined1 *)(in_EAX + 2 + local_34) = puVar5[2];
        *(undefined1 *)(in_EAX + 3 + local_34) = *puVar4;
        *(undefined1 *)(in_EAX + 4 + local_34) = puVar4[1];
        *(undefined1 *)(in_EAX + 5 + local_34) = puVar4[2];
        *(undefined1 *)(in_EAX + 6 + local_34) = *local_38;
        *(undefined1 *)(in_EAX + 7 + local_34) = local_38[1];
        *(undefined1 *)(in_EAX + 8 + local_34) = local_38[2];
        *(undefined1 *)(in_EAX + 9 + local_34) = *local_24;
        *(undefined1 *)(in_EAX + 10 + local_34) = local_24[1];
        *(undefined1 *)(in_EAX + 0xb + local_34) = local_24[2];
        *(undefined1 *)(in_EAX + 0xc + local_34) = *local_2c;
        *(undefined1 *)(in_EAX + 0xd + local_34) = local_2c[1];
        *(undefined1 *)(in_EAX + 0xe + local_34) = local_2c[2];
        *(undefined1 *)(in_EAX + 0xf + local_34) = *local_28;
        *(undefined1 *)(in_EAX + 0x10 + local_34) = local_28[1];
        *(undefined1 *)(in_EAX + 0x11 + local_34) = local_28[2];
        *(undefined1 *)(in_EAX + 0x12 + local_34) = *local_30;
        *(undefined1 *)(in_EAX + 0x13 + local_34) = local_30[1];
        *(undefined1 *)(in_EAX + 0x14 + local_34) = local_30[2];
        *(undefined1 *)(in_EAX + 0x15 + local_34) = *puVar2;
        *(undefined1 *)(in_EAX + 0x16 + local_34) = puVar2[1];
        *(undefined1 *)(in_EAX + 0x17 + local_34) = puVar2[2];
        local_34 = local_34 + 0x18;
        puVar5 = puVar5 + 0x18;
        puVar4 = puVar4 + 0x18;
        local_38 = local_38 + 0x18;
        local_24 = local_24 + 0x18;
        local_2c = local_2c + 0x18;
        local_28 = local_28 + 0x18;
        local_30 = local_30 + 0x18;
        puVar2 = puVar2 + 0x18;
      } while (local_34 < in_ECX * 3);
    }
    break;
  case 4:
    if (in_ECX != 0) {
      uVar3 = 0;
      do {
        *(undefined4 *)(in_EAX + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_2) * 4);
        *(undefined4 *)(in_EAX + 4 + uVar3 * 4) = *(undefined4 *)(in_EDX + (param_3 + uVar3) * 4);
        *(undefined4 *)(in_EAX + 8 + uVar3 * 4) = *(undefined4 *)(in_EDX + (param_4 + uVar3) * 4);
        *(undefined4 *)(in_EAX + 0xc + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_5) * 4);
        *(undefined4 *)(in_EAX + 0x10 + uVar3 * 4) = *(undefined4 *)(in_EDX + (param_6 + uVar3) * 4)
        ;
        *(undefined4 *)(in_EAX + 0x14 + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_7) * 4)
        ;
        *(undefined4 *)(in_EAX + 0x18 + uVar3 * 4) = *(undefined4 *)(in_EDX + (uVar3 + param_8) * 4)
        ;
        *(undefined4 *)(in_EAX + 0x1c + uVar3 * 4) = *(undefined4 *)(in_EDX + (param_9 + uVar3) * 4)
        ;
        uVar3 = uVar3 + 8;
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
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_4 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0x10 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_4 + uVar3) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x14 + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uVar3 + param_5) * 8);
        *(undefined4 *)(in_EAX + 0x18 + uVar3 * 8) = *(undefined4 *)(in_EDX + (uVar3 + param_5) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x1c + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_6 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0x20 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_6 + uVar3) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x24 + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (uVar3 + param_7) * 8);
        *(undefined4 *)(in_EAX + 0x28 + uVar3 * 8) = *(undefined4 *)(in_EDX + (uVar3 + param_7) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x2c + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_8 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0x30 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_8 + uVar3) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x34 + uVar3 * 8) = uVar1;
        uVar1 = *(undefined4 *)(in_EDX + 4 + (param_9 + uVar3) * 8);
        *(undefined4 *)(in_EAX + 0x38 + uVar3 * 8) = *(undefined4 *)(in_EDX + (param_9 + uVar3) * 8)
        ;
        *(undefined4 *)(in_EAX + 0x3c + uVar3 * 8) = uVar1;
        uVar3 = uVar3 + 8;
      } while (uVar3 < in_ECX);
    }
  }
  return 1;
}


