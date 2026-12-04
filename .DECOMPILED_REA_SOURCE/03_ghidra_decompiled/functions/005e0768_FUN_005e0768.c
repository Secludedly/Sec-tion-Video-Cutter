/* FUN_005e0768 @ 005e0768  depth=0 */
/*   str: %f %f %d */
/*   str: edl : i64pos is 0x%x, i64pos2 is 0x%x\n */
/*   str: edl : i64pos is 0x%x, i64SeekRange - 1 is 0x%x\n */

/* WARNING: Removing unreachable block (ram,0x005e0a24) */
/* WARNING: Removing unreachable block (ram,0x005e08cf) */
/* WARNING: Removing unreachable block (ram,0x005e080c) */
/* WARNING: Removing unreachable block (ram,0x005e0883) */
/* WARNING: Removing unreachable block (ram,0x005e09fc) */
/* WARNING: Removing unreachable block (ram,0x005e0a10) */
/* WARNING: Removing unreachable block (ram,0x005e0895) */

void FUN_005e0768(char *param_1)

{
  longlong lVar1;
  FILE *_File;
  char *_Src;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  char local_8b [99];
  undefined1 local_28 [4];
  float local_24;
  float local_20 [4];
  
  if ((param_1 != (char *)0x0) && (_File = fopen(param_1,"r"), _File != (FILE *)0x0)) {
    lVar4 = 0;
    while (((lVar1 = lVar4, lVar1 < CONCAT44(DAT_021bc674,DAT_021bc670) &&
            (_Src = fgets(local_8b,99,_File), _Src != (char *)0x0)) &&
           (iVar2 = sscanf(_Src,"%f %f %d",local_20,&local_24,local_28), iVar2 == 3))) {
      lVar4 = FUN_005d1d30((double)local_20[0]);
      lVar4 = lVar4 + -1;
      uVar3 = (undefined4)lVar4;
      if (((-1 < lVar4) && (lVar4 < CONCAT44(DAT_021bc674,DAT_021bc670))) && (lVar1 < lVar4)) {
        printf("edl : i64pos is 0x%x, i64pos2 is 0x%x\n");
        if (0 < lVar1) {
          FUN_005bff8c(lVar1,uVar3);
          FUN_005dbdd0(0,0);
        }
        FUN_005bff8c(lVar4,uVar3);
        FUN_005db4f8(0,0);
      }
      lVar5 = FUN_005d1d30((double)local_24);
      lVar5 = lVar5 + 1;
      lVar4 = lVar1;
      if ((-1 < lVar5) && (lVar4 = lVar5, CONCAT44(DAT_021bc674,DAT_021bc670) <= lVar5)) {
        lVar4 = lVar1;
      }
    }
    if ((0 < lVar1) &&
       (lVar1 < CONCAT44(DAT_021bc674 + -1 + (uint)(DAT_021bc670 != 0),DAT_021bc670 + -1))) {
      iVar2 = DAT_021bc670 + -1;
      printf("edl : i64pos is 0x%x, i64SeekRange - 1 is 0x%x\n");
      FUN_005bff8c(lVar1,iVar2);
      FUN_005dbdd0(0);
      FUN_005bff8c(DAT_021bc670 + -1);
      FUN_005db4f8(0);
    }
    FUN_005dc7e0();
    fclose(_File);
  }
  return;
}


