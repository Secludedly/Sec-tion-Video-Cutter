/* FUN_0198af30 @ 0198af30  depth=1 */

undefined4 FUN_0198af30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  _FILETIME local_14;
  
  if (param_1 != (undefined4 *)0x0) {
    GetSystemTimeAsFileTime(&local_14);
    uVar2 = FUN_019895b0(local_14.dwLowDateTime,local_14.dwHighDateTime,10,0);
    uVar1 = FUN_019898b4(uVar2,1000000,0);
    param_1[1] = uVar1;
    uVar1 = FUN_019895b0(local_14.dwLowDateTime + 0x2ac18000,
                         local_14.dwHighDateTime + 0xfe624e21 +
                         (uint)(0xd53e7fff < local_14.dwLowDateTime),10000000,0);
    *param_1 = uVar1;
  }
  return 0;
}


