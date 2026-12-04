// ===== 800c15a4 FUN_800c15a4 =====

undefined4 FUN_800c15a4(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xd;
  if (param_1[0x44] != 0) {
    FUN_8006c5ec((int)param_1);
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}
