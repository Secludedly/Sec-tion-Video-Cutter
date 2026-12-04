/* FUN_0055a114 @ 0055a114  depth=2 */

undefined4 FUN_0055a114(int param_1,undefined4 param_2,undefined4 *param_3)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 0x54);
  switch(param_2) {
  case 1:
    uVar3 = *(undefined4 *)(iVar2 + 0x6c);
    *param_3 = *(undefined4 *)(iVar2 + 0x68);
    param_3[1] = uVar3;
    dVar1 = *(double *)(iVar2 + 0x68);
    if ((byte)(dVar1 < 0.0 | (byte)((ushort)((ushort)NAN(dVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(dVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
      return 0xffffffff;
    }
    return 1;
  case 2:
  case 0xb:
    *(undefined4 *)(iVar2 + 0x48) = *param_3;
    *(undefined4 *)(iVar2 + 0x44) = param_2;
    break;
  case 6:
    uVar3 = param_3[1];
    *(undefined4 *)(iVar2 + 0x50) = *param_3;
    *(undefined4 *)(iVar2 + 0x54) = uVar3;
    *(undefined4 *)(iVar2 + 0x44) = 6;
    break;
  case 0xfffffffe:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
    *(undefined4 *)(iVar2 + 0x44) = param_2;
    break;
  default:
    return 0xffffffff;
  }
  iVar5 = 0;
  while( true ) {
    if (*(int *)(iVar2 + 0x44) == -1) {
      switch(param_2) {
      case 1:
      case 5:
      case 8:
        uVar3 = *(undefined4 *)(iVar2 + 0x54);
        *param_3 = *(undefined4 *)(iVar2 + 0x50);
        param_3[1] = uVar3;
        break;
      case 2:
      case 6:
      case 0xb:
        uVar3 = *(undefined4 *)(iVar2 + 100);
        *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x60);
        *(undefined4 *)(iVar2 + 0x3c) = uVar3;
        *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x60);
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        break;
      case 3:
      case 4:
      case 9:
      case 10:
        *param_3 = *(undefined4 *)(iVar2 + 0x48);
      }
      return *(undefined4 *)(iVar2 + 0x58);
    }
    if (iVar5 == 1000) {
      FUN_0053cca8(0x15,2,"Cache not responding!\n");
    }
    iVar4 = FUN_0055b30c(0);
    if (iVar4 != 0) break;
    iVar5 = iVar5 + 1;
  }
  *(undefined4 *)(iVar2 + 0x18) = 1;
  return 0xffffffff;
}


