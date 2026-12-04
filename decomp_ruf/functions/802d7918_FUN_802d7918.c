// ===== 802d7918 FUN_802d7918 =====

void FUN_802d7918(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_8039b180;
  uVar3 = DAT_8039b174;
  uVar2 = DAT_8039b168;
  uVar1 = DAT_8039b15c;
  if (param_2 == 2) {
    *(undefined4 *)(param_1 + 4) = DAT_8039b170;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined **)(param_1 + 0xc) = PTR_LAB_8039b178;
    return;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = DAT_8039b158;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined **)(param_1 + 0xc) = PTR_LAB_8039b160;
      return;
    }
    if (-1 < param_2) {
      *(undefined4 *)(param_1 + 4) = DAT_8039b164;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined **)(param_1 + 0xc) = PTR_LAB_8039b16c;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = DAT_8039b17c;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined **)(param_1 + 0xc) = PTR_LAB_8039b184;
  return;
}
