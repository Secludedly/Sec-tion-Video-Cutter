/* FUN_00535cc0 @ 00535cc0  depth=2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00535cc0(float param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if (in_EAX == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = in_EAX[0x125];
  }
  bVar1 = false;
  while( true ) {
    if (DAT_02182df4 != 0) {
      return 2 - (uint)(DAT_02182df4 == 0);
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      iVar2 = FUN_0050796c();
      *(int *)(param_2 + 4) = iVar2;
      if (iVar2 < 0) {
        return 2;
      }
      in_EAX[0x10] = (int)((float)in_EAX[0x10] + *(float *)(param_2 + 8));
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
    fVar4 = (float10)FUN_005358c4(((float)*(double *)(in_EAX + 8) - *(float *)(param_2 + 8)) + 0.0);
    if ((bVar1) && ((param_3 == 0 || ((*(byte *)(*in_EAX + 0x34) & 1) != 0)))) break;
    if (param_1 <= (float)*(double *)(in_EAX + 8)) {
      bVar1 = true;
    }
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 8))(iVar3,0xc,0);
      FUN_00411268();
      fVar4 = (float10)(float)fVar4;
    }
    if (param_4 != 0) {
      FUN_0053cca8(0x16,5,"EDL SKIP: Start: %.2f  End: %.2f   Current: V: %.2f  A: %.2f     \r",
                   (double)*DAT_02182e24,(double)DAT_02182e24[1],in_EAX[8],in_EAX[9],(double)fVar4);
    }
  }
  *(undefined4 *)(param_2 + 0xc) = 1;
  return 1;
}


