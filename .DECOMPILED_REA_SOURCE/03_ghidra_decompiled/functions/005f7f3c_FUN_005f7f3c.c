/* FUN_005f7f3c @ 005f7f3c  depth=0 */
/*   str: Thumb::URI\nfile://%s */
/*   str: Thumb::MTime\n%llu */
/*   str: Thumb::Image::Width\n%i */
/*   str: Thumb::Image::Height\n%i */
/*   str: Thumb::Mimetype\nimage/jpeg */

undefined4 FUN_005f7f3c(void)

{
  char cVar1;
  undefined4 *in_EAX;
  FILE *pFVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  void *_Memory;
  char *pcVar6;
  char local_201c [8196];
  undefined4 uStackY_18;
  
  uStackY_18 = 0x5f7f4d;
  FUN_01989430();
  if ((((int)in_EAX[0xc5] < 1) || ((int)in_EAX[0xc6] < 1)) || (in_EAX[200] != 0)) {
    return 1;
  }
  if ((char *)in_EAX[0xc0] == (char *)0x0) {
    in_EAX[200] = 0;
  }
  else {
    uStackY_18 = 0x5f7fa6;
    pFVar2 = fopen((char *)in_EAX[0xc0],"wb");
    in_EAX[200] = pFVar2;
    if (pFVar2 == (FILE *)0x0) {
      in_EAX[0x41] = 1;
      return 1;
    }
  }
  uStackY_18 = 0x5f7fc2;
  uVar3 = FUN_006965a0();
  in_EAX[0xca] = uVar3;
  *in_EAX = &DAT_005f7f1c;
  uStackY_18 = 0x5f7fe3;
  iVar4 = _setjmp(in_EAX + 0x21);
  if (iVar4 == 0) {
    uStackY_18 = 0x5f811c;
    FUN_00697430();
    if (in_EAX[200] == 0) {
      *(undefined4 *)in_EAX[0xc1] = 0;
      *(undefined4 *)in_EAX[0xc2] = 0;
      uStackY_18 = 0x5f84b4;
      _Memory = calloc(1,0x1c);
      if (_Memory == (void *)0x0) {
        return 1;
      }
      *(undefined1 **)((int)_Memory + 8) = &LAB_005f7ce0;
      *(undefined1 **)((int)_Memory + 0xc) = &LAB_005f8598;
      *(undefined1 **)((int)_Memory + 0x10) = &LAB_005f8534;
      *(undefined4 **)((int)_Memory + 0x14) = in_EAX;
      uStackY_18 = 0x5f84e8;
      pvVar5 = malloc(0x10000);
      *(void **)((int)_Memory + 0x18) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        in_EAX[0x41] = 1;
        uVar3 = 1;
        goto LAB_005f8002;
      }
      in_EAX[0xd0] = _Memory;
    }
    else {
      uStackY_18 = 0x5f813c;
      FUN_00697580();
      _Memory = (void *)0x0;
    }
    in_EAX[0xd1] = in_EAX[0xc5];
    in_EAX[0xd2] = in_EAX[0xc6];
    in_EAX[0xd3] = in_EAX[0x66];
    in_EAX[0xd4] = in_EAX[0x57];
    in_EAX[0xf8] = in_EAX[0x5d];
    uStackY_18 = 0x5f8188;
    FUN_006981c0();
    uStackY_18 = 0x5f81a8;
    FUN_00698190();
    if (0x59 < (int)in_EAX[0x124]) {
      iVar4 = in_EAX[0xdb];
      *(undefined4 *)(iVar4 + 8) = 1;
      *(undefined4 *)(iVar4 + 0xc) = 1;
      *(undefined4 *)(iVar4 + 0x5c) = 1;
      *(undefined4 *)(iVar4 + 0x60) = 1;
      *(undefined4 *)(iVar4 + 0xb0) = 1;
      *(undefined4 *)(iVar4 + 0xb4) = 1;
    }
    uStackY_18 = 0x5f81ff;
    FUN_00698510();
    if ((char *)in_EAX[199] != (char *)0x0) {
      iVar4 = -1;
      pcVar6 = (char *)in_EAX[199];
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uStackY_18 = 0x5f8235;
      FUN_00697190();
    }
    if ((*(byte *)(in_EAX + 0x125) & 1) != 0) {
      if (in_EAX[0x44] != 0) {
        uStackY_18 = 0x5f827e;
        _snprintf(local_201c,0x2000,"Thumb::URI\nfile://%s");
        iVar4 = -1;
        pcVar6 = local_201c;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        uStackY_18 = 0x5f82b0;
        FUN_00697190();
        uStackY_18 = 0x5f82e3;
        _snprintf(local_201c,0x2000,"Thumb::MTime\n%llu");
      }
      iVar4 = -1;
      pcVar6 = local_201c;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uStackY_18 = 0x5f8313;
      FUN_00697190();
      uStackY_18 = 0x5f8341;
      _snprintf(local_201c,0x2000,"Thumb::Image::Width\n%i");
      iVar4 = -1;
      pcVar6 = local_201c;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uStackY_18 = 0x5f8371;
      FUN_00697190();
      uStackY_18 = 0x5f839f;
      _snprintf(local_201c,0x2000,"Thumb::Image::Height\n%i");
      iVar4 = -1;
      pcVar6 = local_201c;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uStackY_18 = 0x5f83cf;
      FUN_00697190();
      uStackY_18 = 0x5f83ed;
      _snprintf(local_201c,0x2000,"Thumb::Mimetype\nimage/jpeg");
      iVar4 = -1;
      pcVar6 = local_201c;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uStackY_18 = 0x5f841d;
      FUN_00697190();
    }
    if ((uint)in_EAX[0xfe] < (uint)in_EAX[0xc6]) {
      do {
        uStackY_18 = 0x5f8451;
        FUN_00698360();
      } while ((uint)in_EAX[0xfe] < (uint)in_EAX[0xc6]);
    }
    uStackY_18 = 0x5f8467;
    FUN_00697310();
    uVar3 = 0;
  }
  else {
    in_EAX[0x41] = 1;
    uVar3 = 1;
    _Memory = (void *)0x0;
  }
LAB_005f8002:
  if ((in_EAX[0x4a] != 0) || (in_EAX[0x45] != 0)) {
    uStackY_18 = 0x5f8023;
    FUN_00696bc0();
    if (((FILE *)in_EAX[0x4a] != (FILE *)0x0) && (in_EAX[0x44] != 0)) {
      uStackY_18 = 0x5f8045;
      fclose((FILE *)in_EAX[0x4a]);
    }
  }
  if (_Memory != (void *)0x0) {
    if (*(void **)((int)_Memory + 0x18) != (void *)0x0) {
      uStackY_18 = 0x5f8058;
      free(*(void **)((int)_Memory + 0x18));
    }
    uStackY_18 = 0x5f8060;
    free(_Memory);
    in_EAX[0xd0] = 0;
  }
  uStackY_18 = 0x5f8083;
  FUN_00697420();
  if (((FILE *)in_EAX[200] != (FILE *)0x0) && (in_EAX[0xc0] != 0)) {
    uStackY_18 = 0x5f80a5;
    fclose((FILE *)in_EAX[200]);
  }
  in_EAX[0x4a] = 0;
  in_EAX[200] = 0;
  return uVar3;
}


