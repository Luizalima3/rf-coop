// ===== 800bb2b4 FUN_800bb2b4 =====

void FUN_800bb2b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18 [4];
  
  if ((DAT_80571140 != 0) &&
     ((*(int *)(param_9 + 0x498) != *(int *)(DAT_80571140 + 0x1bc) ||
      (*(int *)(param_9 + 0x49c) != iRam80571144)))) {
    if (*(int *)(param_9 + 0x47c) != -1) {
      *(undefined4 *)(param_9 + 0x430) = 0;
      param_1 = FUN_8004bc54(*(int *)(param_9 + 0x47c));
      *(undefined4 *)(param_9 + 0x47c) = 0xffffffff;
    }
    local_18[0] = *(int *)(DAT_80571140 + 0x1bc);
    *(int *)(param_9 + 0x498) = local_18[0];
    *(int *)(param_9 + 0x49c) = iRam80571144;
    iVar1 = FUN_801496d4(local_18);
    piVar2 = (int *)FUN_800545e4();
    iVar1 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                         iVar1,1,0,0xffffffff);
    iVar3 = FUN_80045be0(iVar1);
    iVar3 = FUN_8004bf2c(iVar3,0);
    *(int *)(param_9 + 0x47c) = iVar3;
    *(int *)(param_9 + 0x420) = iVar3;
    *(undefined4 *)(param_9 + 0x430) = 0;
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
  }
  return;
}
