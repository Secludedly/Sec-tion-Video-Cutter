/* FUN_01305a40 @ 01305a40  depth=2 */

undefined4 FUN_01305a40(double param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  double dVar2;
  undefined4 uVar3;
  int in_EDX;
  char local_24;
  
  uVar1 = *(uint *)(in_EDX + 0xc);
  if (uVar1 == 0) {
    dVar2 = (param_1 * (double)CONCAT44(param_4,param_3)) / (double)param_2;
    if (((-1.5 <= dVar2) && (dVar2 <= 4294967295.5)) &&
       (local_24 = (char)(longlong)ROUND(dVar2 * 256.0), local_24 == '\0')) {
LAB_01305bc6:
                    /* WARNING: Could not recover jumptable at 0x01305bc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(&PTR_LAB_020d647c)[uVar1])();
      return uVar3;
    }
    FUN_012fba88();
  }
  else {
    if (param_2 != 0) {
      param_1 = param_1 * (double)CONCAT44(param_4,param_3);
      if ((param_1 <= (double)param_2 * *(double *)(in_EDX + 0x20)) &&
         ((double)param_2 * *(double *)(in_EDX + 0x18) <= param_1)) {
        if (0x12 < uVar1) {
          return 0xffffffea;
        }
        goto LAB_01305bc6;
      }
    }
    FUN_012fba88();
  }
  return 0xffffffde;
}


