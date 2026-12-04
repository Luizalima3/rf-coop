// ===== 80120250 FUN_80120250 =====

undefined4 FUN_80120250(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_8004f57c();
    puVar1 = FUN_8004f588();
    FUN_8030647c((int *)(puVar1 + 0xc),(int *)(param_2 + 8));
    if (*(int *)(param_2 + 8) != 0) {
      FUN_802f7248(*(int *)(param_2 + 8),2);
    }
    if (*(int *)(param_2 + 8) != 0) {
      FUN_802f7250((double)*(float *)(param_1 + 0x10),*(int *)(param_2 + 8),0);
    }
    puVar2 = FUN_802fce20();
    pcVar3 = (char *)FUN_802fceb8((int)puVar2,0);
    FUN_802fc694(pcVar3,'\x01');
  }
  return 1;
}
