// ===== 800c4ea8 FUN_800c4ea8 =====

void FUN_800c4ea8(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xa4];
  if (iVar1 == 0x19) {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x24,1,1);
    if (DAT_80571140 != 0) {
      FUN_800b037c(DAT_80571140);
    }
  }
  else if (iVar1 == 0x1a) {
    FUN_800c4f2c();
  }
  else if (iVar1 == 0x18) {
    FUN_800c4f2c();
  }
  return;
}
