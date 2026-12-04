// ===== 800575b8 FUN_800575b8 =====

void FUN_800575b8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 == 0) {
    piVar1 = (int *)(param_1 + param_2 * 0x30);
    FUN_8003d8b4((double)(float)piVar1[4],(double)(float)piVar1[5],(double)(float)piVar1[6],
                 (double)(float)piVar1[7],*(int *)(param_1 + param_2 * 0x30));
    FUN_8003d834((double)(float)piVar1[1],(double)(float)piVar1[2],(double)(float)piVar1[3],*piVar1)
    ;
    FUN_8003d9e0((double)(float)piVar1[9],(double)(float)piVar1[10],*piVar1,piVar1[8]);
  }
  else if (param_3 == 1) {
    iVar2 = param_1 + param_2 * 0x28;
    FUN_8003d8b4((double)*(float *)(iVar2 + 0xa0),(double)*(float *)(iVar2 + 0xa4),
                 (double)*(float *)(iVar2 + 0xa8),(double)*(float *)(iVar2 + 0xac),
                 *(int *)(iVar2 + 0x90));
    FUN_8003d874((double)*(float *)(iVar2 + 0x94),(double)*(float *)(iVar2 + 0x98),
                 (double)*(float *)(iVar2 + 0x9c),*(int *)(iVar2 + 0x90));
    FUN_8003dabc((double)*(float *)(iVar2 + 0xb0),*(int *)(iVar2 + 0x90));
  }
  return;
}
