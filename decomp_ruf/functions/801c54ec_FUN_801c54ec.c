// ===== 801c54ec FUN_801c54ec =====

void FUN_801c54ec(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  uVar1 = (**(code **)(*param_2 + 0x1c8))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,0,1);
  FUN_8010a75c(-0x7fb46260,0x2454);
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 3;
  return;
}
