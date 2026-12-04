// ===== 801b0190 FUN_801b0190 =====

void FUN_801b0190(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1c4))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar1,0,1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
