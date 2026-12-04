// ===== 800cc61c FUN_800cc61c =====

void FUN_800cc61c(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  
  iVar4 = FUN_802558e4((double)*(float *)(param_1 + 0x30));
  *param_2 = iVar4;
  uVar1 = *(undefined1 *)(param_1 + 0x25);
  uVar2 = *(undefined1 *)(param_1 + 0x26);
  uVar3 = *(undefined1 *)(param_1 + 0x27);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x24);
  *(undefined1 *)((int)param_2 + 5) = uVar1;
  *(undefined1 *)((int)param_2 + 6) = uVar2;
  *(undefined1 *)((int)param_2 + 7) = uVar3;
  iVar4 = FUN_800cc578(param_1);
  FUN_8025e7c0((int)(param_2 + 2),iVar4);
  return;
}
