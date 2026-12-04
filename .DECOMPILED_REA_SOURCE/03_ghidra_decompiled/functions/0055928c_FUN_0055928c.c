/* FUN_0055928c @ 0055928c  depth=2 */

int FUN_0055928c(void)

{
  int *in_EAX;
  int iVar1;
  uint in_ECX;
  undefined1 *in_EDX;
  int iVar3;
  uint uVar2;
  undefined1 *puVar4;
  int local_40;
  undefined1 *local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_28 = in_EAX[10];
  local_20 = in_EAX[0xb];
  local_24 = local_28;
  if (0 < (int)in_ECX) {
    uVar2 = in_EAX[0xe];
    iVar1 = in_EAX[0xf];
    local_30 = 0;
    local_40 = 0;
    local_34 = in_EDX;
    local_2c = in_ECX;
    do {
      if (((local_20 < iVar1) || ((local_20 <= iVar1 && (local_24 <= uVar2)))) ||
         ((iVar1 <= in_EAX[9] && ((iVar1 < in_EAX[9] || (uVar2 < (uint)in_EAX[8])))))) {
        if (in_EAX[6] != 0) goto LAB_005593c8;
        if (local_20 == (int)local_28 >> 0x1f && local_28 == local_24) {
          if (local_40 == 10) {
            FUN_0053cca8(0x15,2,"Cache not filling!\n");
            local_40 = local_40 + 1;
          }
          else {
            local_40 = local_40 + 1;
          }
        }
        else {
          local_28 = local_24;
          local_40 = 0;
        }
        iVar1 = FUN_0055b30c(10);
        if (iVar1 != 0) {
          in_EAX[6] = 1;
          local_24 = in_EAX[10];
          local_20 = in_EAX[0xb];
          uVar2 = in_EAX[0xe];
          iVar1 = in_EAX[0xf];
          goto LAB_005593c8;
        }
        uVar2 = in_EAX[0xe];
        iVar1 = in_EAX[0xf];
      }
      else {
        local_24 = local_24 - uVar2;
        if ((int)local_24 < (int)DAT_021843fc) {
          iVar1 = uVar2 - in_EAX[0xc];
          DAT_021843fc = local_24;
          if (-1 < iVar1) goto LAB_00559368;
LAB_00559464:
          iVar1 = iVar1 + in_EAX[1];
          iVar3 = in_EAX[1];
          if ((int)local_24 <= (int)local_2c) goto LAB_0055937a;
LAB_00559444:
          uVar2 = iVar3 - iVar1;
          local_24 = local_2c;
          if ((int)uVar2 < (int)local_2c) goto LAB_0055943c;
        }
        else {
          iVar1 = uVar2 - in_EAX[0xc];
          if (iVar1 < 0) goto LAB_00559464;
LAB_00559368:
          iVar3 = in_EAX[1];
          if (iVar3 <= iVar1) {
            iVar1 = iVar1 - iVar3;
          }
          if ((int)local_2c < (int)local_24) goto LAB_00559444;
LAB_0055937a:
          uVar2 = iVar3 - iVar1;
          if ((int)uVar2 < (int)local_24) {
LAB_0055943c:
            local_24 = uVar2;
          }
        }
        puVar4 = (undefined1 *)(iVar1 + *in_EAX);
        for (uVar2 = local_24; uVar2 != 0; uVar2 = uVar2 - 1) {
          *local_34 = *puVar4;
          puVar4 = puVar4 + 1;
          local_34 = local_34 + 1;
        }
        uVar2 = local_24 + in_EAX[0xe];
        iVar1 = ((int)local_24 >> 0x1f) + in_EAX[0xf] + (uint)CARRY4(local_24,in_EAX[0xe]);
        in_EAX[0xe] = uVar2;
        in_EAX[0xf] = iVar1;
        local_2c = local_2c - local_24;
        local_30 = local_30 + local_24;
        local_40 = 0;
      }
      if ((int)local_2c < 1) goto LAB_0055949c;
      local_24 = in_EAX[10];
      local_20 = in_EAX[0xb];
    } while( true );
  }
  uVar2 = in_EAX[0xe];
  iVar1 = in_EAX[0xf];
  local_30 = 0;
LAB_005593c8:
  DAT_021843f8 = FUN_01989464(local_24 - uVar2,(local_20 - iVar1) - (uint)(local_24 < uVar2),
                              in_EAX[1] / 100,in_EAX[1] / 100 >> 0x1f);
  return local_30;
LAB_0055949c:
  local_24 = in_EAX[10];
  local_20 = in_EAX[0xb];
  goto LAB_005593c8;
}


