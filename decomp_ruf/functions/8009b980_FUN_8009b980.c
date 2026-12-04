// ===== 8009b980 FUN_8009b980 =====

bool FUN_8009b980(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = false;
  if (((param_1 != 0) && (((param_2 == 0 || (param_2 == 1)) || (param_2 == 2)))) &&
     (piVar1 = *(int **)(param_1 + param_2 * 4 + 0xc0), piVar1 != (int *)0x0)) {
    bVar2 = FUN_8009f238(piVar1,param_3);
  }
  return bVar2;
}
