/* FUN_005d457c @ 005d457c  depth=0 */
/*   str: PrerollFromSeek() start */
/*   str: flv : not supported any more... */
/*   str: pts after preroll audio %f, video %f\n */
/*   str: iDiscardSize %d, ulBound %d\n */
/*   str: iDiscardSize now is %d\n */
/*   str: iDiscardSize now is %d\n */
/*   str: preroll decode_audio 0 */
/*   str: preroll decode_audio 1 */
/*   str: end of file while discarding audio data */
/*   str: memmove 0 */
/*   str: memmove 1 */
/*   str: leftover sh_audio->a_out_buffer_len %d\n */
/*   str: PrerollFromSeek() okay */

/* WARNING: Removing unreachable block (ram,0x005d4714) */

undefined4
FUN_005d457c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,float param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  FILE *_File;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 local_2c;
  undefined4 local_28;
  double local_24;
  
  iVar1 = param_1[0x1b];
  iVar8 = param_1[0x1d];
  iVar2 = *(int *)(iVar1 + 0x68);
  iVar3 = *(int *)(param_1[0x1c] + 0x68);
  if (iVar2 == 0) {
    return 1;
  }
  puts("PrerollFromSeek() start");
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar4 = param_1[0x19];
  if (iVar4 == 0x23) {
    FUN_004d9be8(iVar1);
    *(undefined4 *)(iVar2 + 0x74) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(param_1[0x1b] + 0x1c) = 0;
    goto joined_r0x005d49d8;
  }
  if (iVar4 == 7) {
    FUN_004d9be8(iVar1);
    *(undefined4 *)(iVar2 + 0x74) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    FUN_00499310(param_1,(float)*(double *)(DAT_02809238 + 0x10));
joined_r0x005d493e:
    if (param_4 == 0) {
      return 0;
    }
    goto LAB_005d4980;
  }
  if (iVar4 < 8) {
    if (iVar4 == 3) {
      FUN_004d9be8(iVar1);
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      FUN_0047199c(param_1,0xffffffff,0xffffffff);
joined_r0x005d49d8:
      if (param_4 == 0) {
        return 0;
      }
LAB_005d4980:
      *(undefined4 *)(iVar2 + 0x84) = 0;
      (**(code **)(*(int *)(iVar2 + 0x90) + 0xc))(iVar2);
      (**(code **)(*(int *)(iVar2 + 0x90) + 8))(iVar2);
      return 0;
    }
  }
  else {
    if (iVar4 == 0x30) {
      FUN_004d9be8(iVar1);
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      puts("flv : not supported any more...");
      goto joined_r0x005d49d8;
    }
    if (iVar4 == 0x31) {
      FUN_004d9be8(iVar1);
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 100) = 0;
      goto joined_r0x005d493e;
    }
  }
  iVar4 = param_1[10];
  iVar5 = param_1[0xb];
  if (*(int *)(*param_1 + 0x38) == 0) {
    lVar11 = FUN_005d3980(param_1,*(undefined4 *)(DAT_02809238 + 0x10),
                          *(undefined4 *)(DAT_02809238 + 0x14),&local_2c,iVar4,iVar5);
  }
  else {
    lVar11 = FUN_005d3e7c(param_1,*(undefined4 *)(DAT_02809238 + 0x10),
                          *(undefined4 *)(DAT_02809238 + 0x14),&local_2c,iVar4,iVar5);
  }
  if (lVar11 == -1) {
    return 1;
  }
  iVar6 = param_1[0x19];
  if (iVar6 == 0xb) {
    FUN_004b7a74(param_1);
  }
  else if (iVar6 < 0xc) {
    if (iVar6 == 6) {
      FUN_00468130(param_1);
    }
  }
  else if (iVar6 == 0x1d) {
    FUN_004cf158(param_1);
  }
  else if (iVar6 == 0x1f) {
    FUN_00485c0c(param_1);
  }
  FUN_004d9be8(iVar1);
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 100) = 0;
  FUN_004d9be8(iVar8);
  iVar8 = param_1[0x10];
  *(undefined4 *)(iVar8 + 0x48) = 0;
  *(undefined4 *)(param_1[0x1c] + 0x1c) = 0;
  *(undefined4 *)(param_1[0x1b] + 0x1c) = 0;
  *(undefined4 *)(param_1[0x1d] + 0x1c) = 0;
  if (param_1[0x19] == 0x2f) {
    lVar11 = lVar11 - CONCAT44(DAT_0214ab5c,DAT_0214ab58);
  }
  if (lVar11 < 0) {
    lVar11 = 0;
  }
  uVar10 = *(uint *)(iVar8 + 0x30);
  if ((lVar11 < *(longlong *)(iVar8 + 0x30)) &&
     (lVar7 = lVar11 + CONCAT44(-(uint)(*(uint *)(iVar8 + 0x28) < uVar10) - *(int *)(iVar8 + 0x34),
                                *(uint *)(iVar8 + 0x28) - uVar10), -1 < lVar7)) {
    *(int *)(iVar8 + 0x24) = (int)lVar7;
  }
  else {
    FUN_00559924(iVar8,lVar11);
  }
  iVar8 = FUN_004d9080(param_1,iVar4,iVar5,local_2c,local_28);
  if (iVar8 != 0) {
    return 1;
  }
  printf("pts after preroll audio %f, video %f\n",(double)(float)local_24,
         (double)(float)*(double *)(DAT_02809238 + 0x10));
  fflush(_File);
  iVar8 = *(int *)(iVar2 + 0x74);
  if (param_4 == 0) {
LAB_005d47a9:
    iVar8 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x84) = 0;
    (**(code **)(*(int *)(iVar2 + 0x90) + 0xc))(iVar2);
    (**(code **)(*(int *)(iVar2 + 0x90) + 8))(iVar2);
    if (*(int *)(iVar2 + 0x74) == iVar8) goto LAB_005d47a9;
    iVar8 = *(int *)(iVar2 + 0x74) - iVar8;
  }
  if (iVar3 == 0) {
    if (param_6 != 0) goto LAB_005d47d9;
  }
  else {
    *(undefined4 *)(iVar3 + 0x40) = 0;
    if (param_6 != 0) goto LAB_005d47d9;
    param_5 = param_5 + *(float *)(iVar3 + 0x10);
  }
  param_5 = param_5 - *(float *)(iVar2 + 0x10);
LAB_005d47d9:
  *(double *)(PTR_DAT_01a9ba00 + 0x10) = (double)-param_5;
  iVar3 = *(int *)(iVar2 + 0x54);
  uVar10 = (int)ROUND((float)((float10)*(double *)(DAT_02809238 + 0x10) - (float10)local_24) *
                      (float)iVar3) - iVar8;
  iVar8 = *(int *)(iVar2 + 0x44);
  printf("iDiscardSize %d, ulBound %d\n",uVar10);
  if ((int)uVar10 < 0) {
    printf("iDiscardSize now is %d\n",0);
    fflush(_File);
    *(undefined4 *)(iVar2 + 0x84) = 0;
  }
  else {
    uVar10 = -(iVar3 / iVar8) & uVar10;
    printf("iDiscardSize now is %d\n",uVar10);
    fflush(_File);
    *(undefined4 *)(iVar2 + 0x84) = 0;
    for (; 0 < (int)uVar10; uVar10 = uVar10 - iVar8) {
      puts("preroll decode_audio 0");
      fflush(_File);
      uVar9 = uVar10;
      if (0x20000 < (int)uVar10) {
        uVar9 = 0x20000;
      }
      iVar8 = FUN_0040d170(iVar2,uVar9);
      puts("preroll decode_audio 1");
      fflush(_File);
      if (iVar8 < 0) {
        if (*(int *)(iVar1 + 0x1c) != 0) {
          puts("end of file while discarding audio data");
        }
        break;
      }
      iVar8 = *(int *)(iVar2 + 0x84) + iVar8;
      *(int *)(iVar2 + 0x84) = iVar8;
      if ((int)uVar10 < iVar8) {
        *(uint *)(iVar2 + 0x84) = iVar8 - uVar10;
        puts("memmove 0");
        fflush(_File);
        memmove(*(void **)(iVar2 + 0x80),(void *)((int)*(void **)(iVar2 + 0x80) + uVar10),
                *(size_t *)(iVar2 + 0x84));
        puts("memmove 1");
        fflush(_File);
        printf("leftover sh_audio->a_out_buffer_len %d\n",*(undefined4 *)(iVar2 + 0x84));
        fflush(_File);
        break;
      }
      *(undefined4 *)(iVar2 + 0x84) = 0;
    }
  }
  puts("PrerollFromSeek() okay");
  fflush(_File);
  return 0;
}


