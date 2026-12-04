// ===== 80168e78 FUN_80168e78 =====

void FUN_80168e78(int param_1,int *param_2)

{
  bool bVar1;
  byte bVar3;
  undefined4 uVar2;
  uint uVar4;
  float local_28;
  float local_24;
  float local_20;
  
  bVar1 = false;
  if ((param_2[0x51a] == 0) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = param_2[0x3de] ^ param_2[0x3de] & 0x10U;
    param_2[0x3de] = uVar4 | uVar4 ^ 0x10000;
    uVar2 = FUN_800aef78((int)param_2,0x7e2);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    local_28 = FLOAT_80574c34;
    local_24 = FLOAT_80574c38;
    local_20 = FLOAT_80574c3c;
    uVar2 = FUN_800aeaf0(param_2,0x31,0xd,&local_28);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  bVar1 = false;
  if ((param_2[0x51a] == 1) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80168fb0(param_1,param_2);
  }
  bVar1 = false;
  if ((param_2[0x51a] == 2) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}
