// ===== 802dff50 FUN_802dff50 =====

void FUN_802dff50(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_8039ca90;
  uVar3 = DAT_8039ca84;
  uVar2 = DAT_8039ca78;
  uVar1 = DAT_8039ca6c;
  if (param_2 == 2) {
    *(undefined4 *)(param_1 + 4) = DAT_8039ca80;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca88;
    return;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = DAT_8039ca68;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca70;
      return;
    }
    if (-1 < param_2) {
      *(undefined4 *)(param_1 + 4) = DAT_8039ca74;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca7c;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = DAT_8039ca8c;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined **)(param_1 + 0xc) = PTR_LAB_8039ca94;
  return;
}
