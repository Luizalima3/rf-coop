// ===== 80150900 FUN_80150900 =====

/* WARNING: Removing unreachable block (ram,0x80150a20) */
/* WARNING: Removing unreachable block (ram,0x80150a18) */
/* WARNING: Removing unreachable block (ram,0x80150918) */
/* WARNING: Removing unreachable block (ram,0x80150910) */

void FUN_80150900(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 1) {
    uVar2 = FUN_80040b64();
    local_2c = FLOAT_805747e8;
    *(uint *)(param_1 + 8) = uVar2 % 0x5a + 0x3c;
    local_30 = local_2c;
    local_34 = local_2c;
    dVar3 = FUN_80040a00();
    dVar5 = (double)(FLOAT_805747f0 * (float)((double)FLOAT_805747ec + dVar3));
    dVar3 = FUN_80040a00();
    dVar4 = (double)(float)((double)FLOAT_805747f4 * dVar3);
    dVar3 = FUN_80262b10(dVar4);
    local_30 = FLOAT_805747e8;
    local_34 = (float)(dVar5 * (double)(float)dVar3);
    dVar3 = FUN_80262704(dVar4);
    local_2c = (float)(dVar5 * (double)(float)dVar3);
    FUN_80234380(&local_34,(float *)(param_1 + 0xc),&local_34);
    local_38 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar3 = FUN_80149944(&local_38);
    FUN_800b2cdc(dVar3,(int)param_2,&local_34,1,0,0,0);
  }
  return;
}
