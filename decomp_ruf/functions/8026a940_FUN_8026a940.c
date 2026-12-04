// ===== 8026a940 FUN_8026a940 =====

/* WARNING: Removing unreachable block (ram,0x8026a9c0) */

undefined4 FUN_8026a940(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar3;
  int iVar2;
  byte bVar4;
  
  cVar3 = FUN_8026b30c();
  if ((cVar3 != '\0') && (iVar2 = FUN_80268310(), iVar2 != 0)) {
    uVar1 = *param_3;
    bVar4 = FUN_8026a5b0();
    *param_3 = uVar1;
    if (bVar4 != 1) {
      if (bVar4 == 0) {
        return 0;
      }
      if (bVar4 < 3) {
        return 2;
      }
    }
  }
  return 1;
}
