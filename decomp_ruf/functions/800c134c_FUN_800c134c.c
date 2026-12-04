// ===== 800c134c FUN_800c134c =====

undefined4 FUN_800c134c(int *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = 0x11;
  if ((param_1[0x44] != 0) || (param_2 != 0)) {
    if (*(short *)(param_1 + 0x293) == 0x2e8) {
      uVar1 = *(ushort *)(param_1 + 0x294);
      if (uVar1 == 0x2e8) {
        uVar3 = 0;
        FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
        FUN_8006c418((int)param_1);
        (**(code **)(*param_1 + 0x4c))(param_1);
        (**(code **)(*param_1 + 0x4c))(param_1);
        (**(code **)(*param_1 + 0x4c))(param_1);
        (**(code **)(*param_1 + 0x10))(param_1);
        (**(code **)(param_1[0x153] + 0x10))(param_1 + 0x153);
        param_1[0x297] = 1;
      }
      else {
        uVar3 = 0x12;
        param_1[0x296] = 0x12;
        bVar2 = false;
        if ((((((0x20d < uVar1) && (uVar1 < 0x224)) || ((0x239 < uVar1 && (uVar1 < 0x250)))) ||
             ((0x24f < uVar1 && (uVar1 < 0x266)))) || ((0x27a < uVar1 && (uVar1 < 0x280)))) ||
           ((0x27f < uVar1 && (uVar1 < 0x285)))) {
          bVar2 = true;
        }
        if (bVar2) {
          FUN_800c0008(param_1);
        }
        else {
          bVar2 = false;
          if ((0x1f7 < uVar1) && (uVar1 < 0x287)) {
            bVar2 = true;
          }
          if (bVar2) {
            FUN_800bff88(param_1);
          }
          else {
            FUN_800bff48(param_1);
          }
        }
        if ((param_1[0x298] == 0) || (param_1[0x297] == 0)) {
          param_1[0x297] = 0;
        }
      }
    }
    else {
      uVar3 = 0x12;
      param_1[0x296] = 0x12;
      FUN_800bff48(param_1);
      if ((param_1[0x298] == 0) || (param_1[0x297] == 0)) {
        param_1[0x298] = 0;
      }
    }
  }
  return uVar3;
}
