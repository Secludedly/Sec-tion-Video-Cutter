/* FUN_004101ec @ 004101ec  depth=2 */

/* WARNING: Removing unreachable block (ram,0x00410543) */

undefined4 FUN_004101ec(int param_1,undefined4 param_2)

{
  char *_Str2;
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  char *in_ECX;
  char *in_EDX;
  undefined **ppuVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *_Str1;
  undefined4 uVar8;
  uint local_34;
  undefined4 local_2c;
  char *local_28;
  int local_24;
  uint local_20;
  
  iVar2 = *(int *)(in_EAX + 0x4d4);
  if (iVar2 == 0) {
    local_2c = 0;
  }
  else {
    local_2c = *(undefined4 *)(iVar2 + 0x10);
  }
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 0x498) = 0;
  if ((in_EDX == (char *)0x0) || (*in_EDX != '+')) {
    local_24 = 0;
    local_28 = in_EDX;
  }
  else {
    local_28 = in_EDX + 1;
    local_24 = 1;
  }
  iVar6 = 0;
LAB_00410240:
  if (iVar2 == 0) goto LAB_0041043a;
LAB_00410248:
  *(undefined4 *)(iVar2 + 0x10) = local_2c;
  iVar2 = iVar2 + 0x10;
  do {
    iVar2 = FUN_00527aac(*(undefined4 *)(in_EAX + 8),iVar2,iVar6,local_24);
    *(int *)(in_EAX + 4) = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_00527cdc(param_2,*(undefined4 *)(iVar2 + 0x380));
    if (iVar2 != 0) goto LAB_00410484;
    if (local_28 == (char *)0x0) {
      iVar6 = *(int *)(in_EAX + 4);
LAB_004102be:
      if (((in_ECX == (char *)0x0) || (iVar2 = strcmp(*(char **)(iVar6 + 0x390),in_ECX), iVar2 == 0)
          ) && ((local_24 != 0 || (param_1 <= *(short *)(iVar6 + 0x3a6))))) {
        FUN_00527c5c(param_2,*(undefined4 *)(iVar6 + 0x380));
        ppuVar4 = &PTR_PTR_01befa14;
        iVar2 = *(int *)(in_EAX + 4);
        _Str2 = *(char **)(iVar2 + 0x390);
        iVar6 = 0;
        break;
      }
    }
    else {
      iVar6 = *(int *)(in_EAX + 4);
      iVar2 = strcmp(*(char **)(iVar6 + 0x380),local_28);
      if (iVar2 == 0) goto LAB_004102be;
    }
    iVar2 = *(int *)(in_EAX + 0x4d4);
    if (iVar2 != 0) goto LAB_00410248;
LAB_0041043a:
    iVar2 = 0;
  } while( true );
  while( true ) {
    iVar6 = iVar6 + 1;
    ppuVar4 = (undefined **)(&PTR_PTR_01beec40)[iVar6];
    if (ppuVar4 == (undefined **)0x0) break;
    puVar1 = (undefined4 *)*ppuVar4;
    _Str1 = (char *)puVar1[1];
    iVar3 = strcmp(_Str1,_Str2);
    if (iVar3 == 0) {
      iVar6 = *(int *)(in_EAX + 0x4d4);
      if (iVar6 == 0) {
        local_34 = *(uint *)(in_EAX + 0x484);
        local_20 = *(uint *)(in_EAX + 0x488);
      }
      else {
        local_34 = *(uint *)(iVar6 + 4);
        local_20 = *(uint *)(iVar6 + 8);
      }
      DAT_021453c4 = ppuVar4;
      *(uint *)(in_EAX + 0x484) = local_34;
      *(uint *)(in_EAX + 0x488) = local_20;
      if ((*(byte *)(iVar2 + 0x3a4) & 2) == 0) {
        uVar5 = local_34;
        uVar7 = local_20;
      }
      else {
        uVar5 = local_34 + 0xf & 0xfffffff0;
        *(uint *)(in_EAX + 0x484) = uVar5;
        uVar7 = local_20 + 0xf & 0xfffffff0;
        *(uint *)(in_EAX + 0x488) = uVar7;
      }
      if (iVar6 != 0) {
        *(uint *)(iVar6 + 4) = uVar5;
        *(uint *)(iVar6 + 8) = uVar7;
      }
      uVar8 = *puVar1;
      FUN_0053cca8(0xd,4,"Opening video decoder: [%s] %s\n",_Str1,uVar8);
      if (*(int *)(in_EAX + 0x498) < 0) {
        *(undefined4 *)(in_EAX + 0x498) = 0;
      }
      iVar2 = (*(code *)DAT_021453c4[1])(in_EAX);
      if (iVar2 != 0) {
        *(undefined4 *)(in_EAX + 0xc) = 1;
        return 1;
      }
      FUN_0053cca8(0xd,4,"VDecoder init failed :(\n",_Str1,uVar8);
      *(uint *)(in_EAX + 0x484) = local_34;
      *(uint *)(in_EAX + 0x488) = local_20;
      iVar2 = *(int *)(in_EAX + 0x4d4);
      if (iVar2 == 0) goto LAB_0041048a;
      *(uint *)(iVar2 + 4) = local_34;
      *(uint *)(iVar2 + 8) = local_20;
      iVar6 = *(int *)(in_EAX + 4);
      goto LAB_00410240;
    }
  }
  DAT_021453c4 = (undefined **)0x0;
  FUN_0053cca8(0xd,2,
               "Requested video codec family [%s] (vfm=%s) not available.\nEnable it at compilation.\n"
               ,*(undefined4 *)(iVar2 + 0x380),*(undefined4 *)(iVar2 + 0x390));
LAB_00410484:
  iVar2 = *(int *)(in_EAX + 0x4d4);
LAB_0041048a:
  iVar6 = *(int *)(in_EAX + 4);
  goto LAB_00410240;
}


