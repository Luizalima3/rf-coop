// ===== 801c4328 FUN_801c4328 =====

/* WARNING: Removing unreachable block (ram,0x801c4450) */
/* WARNING: Removing unreachable block (ram,0x801c4338) */

bool FUN_801c4328(int param_1,int *param_2)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_2c = *(float *)(param_1 + 0x10);
  local_28 = *(float *)(param_1 + 0x14);
  local_24 = *(undefined4 *)(param_1 + 0x18);
  FUN_802343a4(&local_2c,pfVar1,&local_2c);
  local_28 = FLOAT_80575cfc;
  dVar3 = FUN_80234428(&local_2c);
  dVar2 = (double)FLOAT_80575d48;
  if (dVar2 <= dVar3) {
    dVar4 = FUN_801c3248(param_2,(float *)(param_1 + 0x10),(float *)&DAT_804dc8b0);
    dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575d4c);
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
    local_30 = FLOAT_80575cfc;
    local_34 = FLOAT_80575cfc;
    local_38 = FLOAT_80575cfc;
    FUN_801c3208((int)param_2,&local_38);
    FUN_802343c8((double)(FLOAT_80570950 * (float)param_2[0x34e] * (float)param_2[7]),&local_38,
                 &local_38);
    param_2[0x5f] = (int)local_38;
    param_2[0x60] = (int)local_34;
    param_2[0x61] = (int)local_30;
  }
  return dVar2 <= dVar3;
}
