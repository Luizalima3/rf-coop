// ===== 80151680 FUN_80151680 =====

void FUN_80151680(int param_1,int *param_2)

{
  bool bVar1;
  byte bVar3;
  int iVar2;
  double dVar4;
  
  bVar1 = false;
  if ((param_2[0x51a] == 1) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    dVar4 = (double)FLOAT_80574824;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
    (**(code **)(*param_2 + 0x50))(dVar4,param_2);
    param_2[0x6c] = 1;
    param_2[0x27] = param_2[0x27] | 0x4000000;
  }
  if (0x1d < *(int *)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_800aef78((int)param_2,0x2008);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar2 = FUN_800b3310();
  if ((iVar2 != 0) || (0x59 < *(int *)(param_1 + 8))) {
    param_2[0x3b5] = 0;
    FUN_800b31a0((int)param_2,0x27);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}
