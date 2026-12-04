// ===== 80305240 FUN_80305240 =====

undefined4 FUN_80305240(int param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int local_238 [2];
  undefined4 auStack_230 [136];
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80301480(*(int *)(param_1 + 0x10));
  }
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_803014c4(*(int *)(param_1 + 0x10));
    if (param_2 < uVar1) {
      puVar3 = *(uint **)(param_1 + 0x14);
      if (puVar3 == (uint *)0x0) {
        uVar1 = 0;
      }
      else if (param_2 < *puVar3) {
        uVar1 = puVar3[param_2 * 2 + 1];
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (param_3 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          FUN_803029e0(auStack_230,*(undefined4 *)(param_1 + 0x10));
          iVar4 = FUN_80302a5c(auStack_230,param_2,param_3,local_238,param_4);
          if (iVar4 == 0) {
            FUN_80302a1c((int)auStack_230,-1);
            uVar2 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x14) != 0) {
              *(int *)(*(int *)(param_1 + 0x14) + param_2 * 8 + 4) = iVar4;
            }
            if (*(int *)(param_1 + 0x14) != 0) {
              *(int *)(*(int *)(param_1 + 0x14) + param_2 * 8 + 8) = local_238[0];
            }
            FUN_80302a1c((int)auStack_230,-1);
            uVar2 = 1;
          }
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
