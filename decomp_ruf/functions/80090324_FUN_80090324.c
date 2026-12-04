// ===== 80090324 FUN_80090324 =====

int FUN_80090324(int param_1,float *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  if ((*(float *)(param_1 + 0x18) <= *param_2) && (*param_2 <= *(float *)(param_1 + 0x24))) {
    if ((*(float *)(param_1 + 0x20) <= param_2[2]) && (param_2[2] <= *(float *)(param_1 + 0x2c))) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    iVar3 = (int)(*param_2 - *(float *)(param_1 + 0x18));
    iVar1 = (int)(param_2[2] - *(float *)(param_1 + 0x20));
    iVar4 = iVar3 / 100 + (iVar3 >> 0x1f);
    iVar3 = iVar1 / 100 + (iVar1 >> 0x1f);
    iVar3 = *(int *)(param_1 + 8) +
            ((iVar4 - (iVar4 >> 0x1f)) + *(int *)(param_1 + 4) * (iVar3 - (iVar3 >> 0x1f))) * 0x9c;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
