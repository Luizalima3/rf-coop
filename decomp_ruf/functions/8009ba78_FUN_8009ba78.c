// ===== 8009ba78 FUN_8009ba78 =====

undefined4 FUN_8009ba78(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar3;
  byte bVar4;
  int iVar2;
  uint uVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = param_1[0x14];
    uVar6 = 1;
    if (((((uVar5 & 2) != 0) ||
         ((uVar1 = FUN_8009b240(param_1), (char)uVar1 != '\0' &&
          (uVar5 = param_1[0x14], (uVar5 & 2) != 0)))) &&
        (((uVar5 & 0x80000000) == 0 ||
         ((bVar3 = FUN_8009b2f8((int)param_1), bVar3 && (bVar3 = FUN_8009b450((int)param_1), bVar3))
         )))) && (uVar1 = FUN_8009b5a8((int)param_1), (char)uVar1 != '\0')) {
      bVar4 = FUN_8009f2cc(param_1[0x30]);
      if (bVar4 == 0) {
        iVar2 = FUN_8009f2dc(param_1[0x30]);
        if ((iVar2 != 0) && (bVar3 = FUN_8009f238((int *)param_1[0x30],0), !bVar3)) {
          return 1;
        }
        FUN_8009f2e4((int *)param_1[0x30]);
        bVar4 = FUN_8009f2cc(param_1[0x30]);
        if (bVar4 == 0) {
          return 1;
        }
      }
      else {
        FUN_8009f2e4((int *)param_1[0x30]);
      }
      FUN_8009f2e4((int *)param_1[0x31]);
      FUN_8009f2e4((int *)param_1[0x32]);
      for (iVar2 = param_1[0x13]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        FUN_8009f3a4(iVar2,param_2);
      }
    }
  }
  return uVar6;
}
