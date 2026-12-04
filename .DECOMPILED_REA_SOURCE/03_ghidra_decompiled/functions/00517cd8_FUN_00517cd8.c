/* FUN_00517cd8 @ 00517cd8  depth=2 */

undefined4 FUN_00517cd8(char *param_1)

{
  int *piVar1;
  void *pvVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 local_15c [28];
  uint local_140;
  uint local_120;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  
  if (param_1 != (char *)0x0) {
    DAT_01a94cf0 = atoi(param_1);
    DAT_01a94cf4 = DAT_01a94cf0 >> 0x1f;
  }
  pvVar2 = calloc(1,0x98);
  DAT_021826a0 = pvVar2;
  if (pvVar2 == (void *)0x0) {
    FUN_0053cca8(3,1,"<vo_direct3d>Allocating private memory failed.\n");
  }
  else {
    pHVar3 = LoadLibraryA("d3d9.dll");
    *(HMODULE *)((int)pvVar2 + 0x48) = pHVar3;
    pvVar2 = DAT_021826a0;
    if (*(HMODULE *)((int)DAT_021826a0 + 0x48) == (HMODULE)0x0) {
      FUN_0053cca8(3,1,"<vo_direct3d>Unable to dynamically load d3d9.dll\n");
    }
    else {
      pFVar4 = GetProcAddress(*(HMODULE *)((int)DAT_021826a0 + 0x48),"Direct3DCreate9");
      *(FARPROC *)((int)pvVar2 + 0x4c) = pFVar4;
      pvVar2 = DAT_021826a0;
      if (*(code **)((int)DAT_021826a0 + 0x4c) == (code *)0x0) {
        FUN_0053cca8(3,1,"<vo_direct3d>Unable to find entry point of Direct3DCreate9\n");
      }
      else {
        uVar5 = (**(code **)((int)DAT_021826a0 + 0x4c))(0x1f);
        *(undefined4 *)((int)pvVar2 + 0x50) = uVar5;
        piVar1 = *(int **)((int)DAT_021826a0 + 0x50);
        if (piVar1 == (int *)0x0) {
          FUN_0053cca8(3,1,"<vo_direct3d>Initializing Direct3D failed.\n");
        }
        else {
          iVar6 = (**(code **)(*piVar1 + 0x20))(piVar1,0,&local_2c);
          pvVar2 = DAT_021826a0;
          if (iVar6 < 0) {
            FUN_0053cca8(3,1,"<vo_direct3d>Reading display mode failed.\n");
          }
          else {
            *(undefined4 *)((int)DAT_021826a0 + 0x44) = local_20;
            *(undefined4 *)((int)pvVar2 + 0x68) = local_2c;
            *(undefined4 *)((int)pvVar2 + 0x6c) = local_28;
            FUN_0053cca8(3,6,"<vo_direct3d>Setting backbuffer dimensions to (%dx%d).\n",local_2c,
                         local_28);
            puVar10 = local_15c;
            iVar6 = (**(code **)(**(int **)((int)DAT_021826a0 + 0x50) + 0x38))
                              (*(int **)((int)DAT_021826a0 + 0x50),0,1,puVar10);
            pvVar2 = DAT_021826a0;
            if (iVar6 < 0) {
              FUN_0053cca8(3,1,"<vo_direct3d>Reading display capabilities failed.\n",puVar10,
                           local_28);
            }
            else {
              uVar7 = (uint)((local_120 & 0x102) == 2);
              *(uint *)((int)DAT_021826a0 + 0x74) = uVar7;
              uVar9 = local_120 & 0x20;
              *(uint *)((int)pvVar2 + 0x78) = uVar9;
              uVar8 = local_140 & 0x100;
              *(uint *)((int)pvVar2 + 0x7c) = uVar8;
              *(undefined4 *)((int)pvVar2 + 0x80) = local_104;
              *(undefined4 *)((int)pvVar2 + 0x84) = local_100;
              FUN_0053cca8(3,6,
                           "<vo_direct3d>device_caps_power2_only %d, device_caps_square_only %d\n<vo_direct3d>device_texture_sys %d\n<vo_direct3d>max_texture_width %d, max_texture_height %d\n"
                           ,uVar7,uVar9,uVar8,local_104,local_100);
              iVar6 = FUN_00524f58();
              if (iVar6 != 0) {
                return 0;
              }
              FUN_0053cca8(3,6,"<vo_direct3d>Configuring onscreen window failed.\n",uVar7,uVar9,
                           uVar8,local_104,local_100);
            }
          }
        }
      }
    }
  }
  FUN_005171c4();
  return 0xffffffff;
}


