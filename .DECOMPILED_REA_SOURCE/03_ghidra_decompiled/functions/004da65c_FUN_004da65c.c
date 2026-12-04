/* FUN_004da65c @ 004da65c  depth=1 */

float10 FUN_004da65c(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[0x15];
  do {
    if (param_1[0x11] != 0) {
      iVar2 = param_1[0x13];
      if ((iVar2 == 0) || (*param_1 != 0)) {
        return (float10)*(double *)(param_1[0x11] + 8);
      }
LAB_004da764:
      return (float10)*(double *)(iVar2 + 8);
    }
    iVar2 = param_1[0x13];
    if ((iVar2 != 0) && (*param_1 == 0)) goto LAB_004da764;
    iVar2 = piVar1[0x1b];
    iVar4 = *(int *)(iVar2 + 0x3c);
    if (0xfff < iVar4) {
      iVar2 = *(int *)(iVar2 + 0x40);
LAB_004da6ef:
      pcVar3 = "\nToo many audio packets in the buffer: (%d in %d bytes).\n";
LAB_004da6ff:
      FUN_0053cca8(5,1,pcVar3,iVar4,iVar2);
      FUN_0053cca8(5,3,
                   "Maybe you are playing a non-interleaved stream/file or the codec failed?\nFor AVI files, try to force non-interleaved mode with the -ni option.\n"
                  );
      return (float10)-9.223372e+18;
    }
    iVar2 = *(int *)(iVar2 + 0x40);
    if (0x1ffffff < iVar2) goto LAB_004da6ef;
    iVar2 = piVar1[0x1c];
    iVar4 = *(int *)(iVar2 + 0x3c);
    if (0xfff < iVar4) {
      iVar2 = *(int *)(iVar2 + 0x40);
LAB_004da73f:
      pcVar3 = "\nToo many video packets in the buffer: (%d in %d bytes).\n";
      goto LAB_004da6ff;
    }
    iVar2 = *(int *)(iVar2 + 0x40);
    if (0x1ffffff < iVar2) goto LAB_004da73f;
    iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
    if (iVar2 == 0) {
      return (float10)-9.223372e+18;
    }
  } while( true );
}


