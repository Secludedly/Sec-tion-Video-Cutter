/* FUN_00574328 @ 00574328  depth=1 */

undefined4 FUN_00574328(int *param_1,int param_2)

{
  size_t _Size;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  
  _Size = (size_t)ROUND((double)*(int *)(param_2 + 4) * *(double *)(param_1 + 10) +
                        (double)(*(int *)(param_2 + 0xc) * *(int *)(param_2 + 0x14)) + 1.0);
  uVar2 = *(undefined4 *)(param_1[5] + 4);
  uVar4 = *(undefined4 *)(*param_1 + 4);
  sVar5 = _Size;
  FUN_0053cca8(0x25,6,"[libaf] Reallocating memory in module %s, old len = %i, new len = %i\n",uVar4
               ,uVar2,_Size);
  puVar3 = (undefined4 *)param_1[5];
  if ((void *)*puVar3 != (void *)0x0) {
    free((void *)*puVar3);
    puVar3 = (undefined4 *)param_1[5];
  }
  pvVar1 = malloc(_Size);
  *puVar3 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    FUN_0053cca8(0x25,0,"[libaf] Could not allocate memory \n",uVar4,uVar2,sVar5);
    uVar2 = 0xfffffffe;
  }
  else {
    puVar3[1] = _Size;
    uVar2 = 1;
  }
  return uVar2;
}


