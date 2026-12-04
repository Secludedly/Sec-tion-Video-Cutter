/* FUN_00425fc4 @ 00425fc4  depth=1 */

undefined4 FUN_00425fc4(int *param_1,uint *param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  char *local_30;
  char *local_2c;
  undefined **local_28;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar1 = *param_2;
  if (((uVar1 & 0x1000) != 0) && ((code *)param_1[6] != (code *)0x0)) {
    (*(code *)param_1[6])(param_1,param_2);
    uVar1 = *param_2;
  }
  if ((uVar1 & 0x8000) != 0) goto LAB_00426129;
  iVar3 = param_2[5] * param_2[6] * (uint)(byte)param_2[3];
  if (iVar3 < 0) {
    iVar3 = iVar3 + 7;
  }
  if ((uVar1 & 0x100) == 0) {
    local_30 = "packed";
  }
  else {
    local_30 = "planar";
  }
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x400) == 0) {
      local_28 = &PTR_DAT_01bf300e;
      goto LAB_00426143;
    }
    local_28 = (undefined **)&DAT_01bf3016;
    if ((uVar1 & 0x1000) != 0) goto LAB_0042614c;
LAB_00426050:
    local_2c = "";
    if ((char)param_2[1] != '\0') goto LAB_0042615d;
LAB_00426061:
    pcVar2 = "Exporting";
  }
  else {
    local_28 = (undefined **)&DAT_01bf3012;
LAB_00426143:
    if ((uVar1 & 0x1000) == 0) goto LAB_00426050;
LAB_0042614c:
    local_2c = " (slices)";
    if ((char)param_2[1] == '\0') goto LAB_00426061;
LAB_0042615d:
    if ((uVar1 & 0x2000) == 0) {
      pcVar2 = "Allocating";
    }
    else {
      pcVar2 = "Direct Rendering";
    }
  }
  FUN_0053cca8(0xd,6,"set [%s] %s%s mp_image_t, %dx%dx%dbpp %s %s, %d bytes\n",
               *(undefined4 *)(*param_1 + 4),pcVar2,local_2c,param_2[5],param_2[6],
               (uint)(byte)param_2[3],local_28,local_30,iVar3 >> 3);
  FUN_0053cca8(0xd,7,
               "(imgfmt: %x, planes: %p,%p,%p strides: %d,%d,%d, chroma: %dx%d, shift: h:%d,v:%d)\n"
               ,param_2[4],param_2[0xb],param_2[0xc],param_2[0xd],param_2[0xf],param_2[0x10],
               param_2[0x11],param_2[0x19],param_2[0x1a],param_2[0x1b],param_2[0x1c]);
  *param_2 = *param_2 | 0x8000;
LAB_00426129:
  param_2[0x13] = 0;
  return 0;
}


