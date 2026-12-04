// ===== 800cc6a0 FUN_800cc6a0 =====

void FUN_800cc6a0(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  *(float *)(param_1 + 0x30) = (float)((double)CONCAT44(0x43300000,*param_2) - DOUBLE_80572f98);
  uVar1 = *(undefined1 *)((int)param_2 + 5);
  uVar2 = *(undefined1 *)((int)param_2 + 6);
  uVar3 = *(undefined1 *)((int)param_2 + 7);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x25) = uVar1;
  *(undefined1 *)(param_1 + 0x26) = uVar2;
  *(undefined1 *)(param_1 + 0x27) = uVar3;
  FUN_800cc540(param_1,(int)(param_2 + 2));
  return;
}
