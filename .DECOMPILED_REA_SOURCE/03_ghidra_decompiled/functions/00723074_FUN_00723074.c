/* FUN_00723074 @ 00723074  depth=1 */

void FUN_00723074(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar2 = 0;
    iVar1 = 0;
    do {
      FUN_00723074(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  FUN_012fe524(param_1 + 0xc);
  FUN_012fe524(param_1 + 0x10);
  FUN_013160a8(param_1 + 8);
  FUN_012fe524(param_1 + 0x6060);
  FUN_012fe524(param_1 + 0x6064);
  FUN_012fe524(param_1 + 0x6068);
  FUN_012fe524(param_1 + 0x606c);
  FUN_012fcd14(param_1 + 0x98);
  FUN_012fcd14(param_1 + 0x9c);
  FUN_012fe524(param_1 + 0xa0);
  FUN_012fe524(param_1 + 0xd48);
  FUN_012fe524(param_1 + 0xd4c);
  FUN_012fe524(param_1 + 0xd40);
  FUN_012fe524(param_1 + 0xd44);
  FUN_012fe524(param_1 + 0xd58);
  FUN_012fe524(param_1 + 0xd5c);
  FUN_012fe524(param_1 + 0xd50);
  FUN_012fe524(param_1 + 0xd54);
  if (*(LPVOID *)(param_1 + 0xd78) != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)(param_1 + 0xd78),0,0x8000);
  }
  if (*(LPVOID *)(param_1 + 0xd7c) != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)(param_1 + 0xd7c),0,0x8000);
  }
  *(undefined4 *)(param_1 + 0xd78) = 0;
  *(undefined4 *)(param_1 + 0xd7c) = 0;
  FUN_012fe524(param_1 + 0xd90);
  FUN_012fe524(param_1 + 0xd38);
  FUN_00723074(*(undefined4 *)(param_1 + 0xac));
  FUN_00723074(*(undefined4 *)(param_1 + 0xb0));
  FUN_00723074(*(undefined4 *)(param_1 + 0xb4));
  puVar3 = (undefined1 *)(param_1 + 0xac);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_012fe524(param_1 + 200);
  FUN_012fe524(param_1 + 0xe8);
  FUN_012fe524(param_1 + 0x110);
  FUN_012fe524(param_1 + 0x114);
  FUN_012fe524(param_1 + 0x9250);
  FUN_012fe524(param_1 + 0x9258);
  FUN_0074367c(param_1);
  FUN_012fe518();
  return;
}


