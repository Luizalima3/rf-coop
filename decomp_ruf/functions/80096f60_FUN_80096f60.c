// ===== 80096f60 FUN_80096f60 =====

void FUN_80096f60(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0) && ((DAT_8057118c & 0x1000) != 0)) {
    puVar1 = (undefined4 *)FUN_80097da4();
    iVar2 = FUN_800a35f8((undefined4 *)*puVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_800ae5d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (((*(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0) &&
          (uVar3 = FUN_800ac5dc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                *(int *)(param_9 + 0x4c)),
          *(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0)) &&
         (uVar3 = FUN_801115d0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
         *(int *)(*(int *)(param_9 + 0x4c) + 0x14) == 0)) {
        FUN_8011bd78(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x2c));
      }
    }
  }
  return;
}
