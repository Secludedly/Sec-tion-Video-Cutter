/* FUN_004d9724 @ 004d9724  depth=1 */

undefined4 FUN_004d9724(undefined4 *param_1)

{
  uint *puVar1;
  double dVar2;
  int *piVar3;
  void *_Memory;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  
  piVar3 = (int *)param_1[0x15];
  _Memory = (void *)param_1[0x13];
  if (_Memory != (void *)0x0) {
    if (*(int *)((int)_Memory + 0x34) == 0) {
      iVar7 = *(int *)((int)_Memory + 0x30) + -1;
      *(int *)((int)_Memory + 0x30) = iVar7;
      if (iVar7 != 0) goto LAB_004d9752;
      if (*(void **)((int)_Memory + 0x28) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0x28));
      }
    }
    else {
      FUN_004d81d0();
    }
    free(_Memory);
  }
LAB_004d9752:
  param_1[0x13] = 0;
  FUN_0053cc70(5,8);
  do {
    iVar7 = param_1[0xf];
    if (iVar7 != 0) {
      puVar4 = (uint *)param_1[0x11];
      param_1[2] = puVar4[10];
      *param_1 = 0;
      uVar5 = *puVar4;
      param_1[1] = uVar5;
      uVar6 = puVar4[9];
      param_1[8] = puVar4[8];
      param_1[9] = uVar6;
      puVar1 = param_1 + 10;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      param_1[0xb] = param_1[0xb] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
      param_1[0xc] = param_1[0xc] + 1;
      dVar2 = *(double *)(puVar4 + 2);
      if ((byte)(dVar2 < -9.223372036854776e+18 | (byte)((ushort)((ushort)NAN(dVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(dVar2 == -9.223372036854776e+18) << 0xe) >> 8)) == 0x40) {
        iVar9 = param_1[6];
      }
      else {
        *(double *)(param_1 + 4) = dVar2;
        iVar9 = 0;
      }
      param_1[6] = iVar9 + uVar5;
      dVar2 = *(double *)(puVar4 + 6);
      if ((byte)(dVar2 < -9.223372036854776e+18 | (byte)((ushort)((ushort)NAN(dVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(dVar2 == -9.223372036854776e+18) << 0xe) >> 8)) != 0x40) {
        *(double *)(piVar3 + 0x12) = dVar2;
      }
      param_1[0xd] = puVar4[0xb];
      param_1[0x10] = param_1[0x10] - uVar5;
      param_1[0x13] = puVar4;
      uVar6 = puVar4[0xe];
      param_1[0x11] = uVar6;
      if (uVar6 == 0) {
        param_1[0x12] = 0;
      }
      param_1[0xf] = iVar7 + -1;
      return 1;
    }
    iVar7 = piVar3[0x1b];
    iVar9 = *(int *)(iVar7 + 0x3c);
    if (0xfff < iVar9) {
      iVar7 = *(int *)(iVar7 + 0x40);
LAB_004d9847:
      pcVar8 = "\nToo many audio packets in the buffer: (%d in %d bytes).\n";
LAB_004d9857:
      FUN_0053cca8(5,1,pcVar8,iVar9,iVar7);
      FUN_0053cca8(5,3,
                   "Maybe you are playing a non-interleaved stream/file or the codec failed?\nFor AVI files, try to force non-interleaved mode with the -ni option.\n"
                  );
      break;
    }
    iVar7 = *(int *)(iVar7 + 0x40);
    if (0x1ffffff < iVar7) goto LAB_004d9847;
    iVar7 = piVar3[0x1c];
    iVar9 = *(int *)(iVar7 + 0x3c);
    if (0xfff < iVar9) {
      iVar7 = *(int *)(iVar7 + 0x40);
LAB_004d988f:
      pcVar8 = "\nToo many video packets in the buffer: (%d in %d bytes).\n";
      goto LAB_004d9857;
    }
    iVar7 = *(int *)(iVar7 + 0x40);
    if (0x1ffffff < iVar7) goto LAB_004d988f;
    iVar7 = (**(code **)(*piVar3 + 0x20))(piVar3,param_1);
  } while (iVar7 != 0);
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  if ((undefined4 *)piVar3[0x1b] == param_1) {
    pcVar8 = "audio";
  }
  else {
    pcVar8 = "video";
  }
  FUN_0053cca8(5,6,"ds_fill_buffer: EOF reached (stream: %s)  \n",pcVar8);
  param_1[7] = 1;
  return 0;
}


