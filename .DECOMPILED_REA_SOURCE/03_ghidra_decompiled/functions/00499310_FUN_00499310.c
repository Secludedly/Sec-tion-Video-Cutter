/* FUN_00499310 @ 00499310  depth=1 */

void FUN_00499310(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if ((((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x50), -1 < iVar2)) &&
      (iVar2 < *(int *)(*(int *)(param_1 + 0xc8c) + 0x20))) &&
     (*(int *)(*(int *)(param_1 + 0xc8c) + 0x24 + iVar2 * 4) != 0)) {
    fVar3 = (float10)FUN_00486238(param_2);
    *(double *)(iVar1 + 0x10) = (double)fVar3;
    printf("pts after demux_mov_resync_after_seek audio %f, video %f\n",(double)fVar3,
           (double)param_2);
    fflush((FILE *)(_iob_exref + 0x20));
    if (*(double *)(iVar1 + 0x10) < 0.0) {
      *(undefined4 *)(iVar1 + 0x1c) = 1;
    }
  }
  return;
}


