// ===== 8003fd08 FUN_8003fd08 =====

void FUN_8003fd08(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  FUN_8004b024();
  psVar2 = *(short **)(param_1 + 0x18);
  for (iVar1 = 0; iVar1 < *(char *)(param_1 + 0x17); iVar1 = iVar1 + 1) {
    if (*psVar2 == 0) {
      FUN_8003fa7c(param_1,(int)psVar2,param_2);
    }
    psVar2 = psVar2 + 8;
  }
  FUN_8004b0d0();
  return;
}
