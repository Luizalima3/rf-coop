// ===== 8020b948 FUN_8020b948 =====

undefined4 FUN_8020b948(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x80) < 0) && (*(int *)(param_1 + 0x70) != 0)) {
    iVar1 = (int)*(float *)(*(int *)(param_1 + 0x70) + 0x54);
    if (((int)(&PTR_LAB_803780e8)[*(int *)(param_1 + 0xb4) * 2] <= iVar1) &&
       (iVar1 <= *(int *)(&DAT_803780ec + *(int *)(param_1 + 0xb4) * 8))) {
      return 1;
    }
  }
  return 0;
}
