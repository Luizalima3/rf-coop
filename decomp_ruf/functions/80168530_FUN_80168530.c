// ===== 80168530 FUN_80168530 =====

void FUN_80168530(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  FUN_80167bec((double)((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x10) ^ 0x80000000)
                               - DOUBLE_80574c10) /
                       (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x14) ^ 0x80000000) -
                              DOUBLE_80574c10)),(int)param_2);
  if (0x3b < param_2[0x358]) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    FUN_800b3354((int)param_2);
  }
  bVar1 = false;
  if ((param_2[0x51a] == 8) && (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
    iVar3 = DAT_804890d0;
    iVar2 = DAT_804890cc;
    param_2[0x346] = DAT_804890c8;
    param_2[0x347] = iVar2;
    param_2[0x348] = iVar3;
    (**(code **)(*param_2 + 0x24))((double)*(float *)(param_1 + 0xc),param_2);
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}
