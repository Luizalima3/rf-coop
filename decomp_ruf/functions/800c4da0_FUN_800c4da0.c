// ===== 800c4da0 FUN_800c4da0 =====

undefined4 FUN_800c4da0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_800c5518(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    param_1[0xa4] = 0x18;
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x23,0,1);
    uVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x10))(param_1);
      (**(code **)(*param_1 + 0x4c))(param_1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    uVar2 = 1;
  }
  return uVar2;
}
