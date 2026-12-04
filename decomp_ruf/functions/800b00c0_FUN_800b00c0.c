// ===== 800b00c0 FUN_800b00c0 =====

/* WARNING: Removing unreachable block (ram,0x800b0244) */
/* WARNING: Removing unreachable block (ram,0x800b023c) */
/* WARNING: Removing unreachable block (ram,0x800b00d8) */
/* WARNING: Removing unreachable block (ram,0x800b00d0) */

void FUN_800b00c0(double param_1,int *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar2 = (**(code **)(*param_2 + 0x138))();
  if (iVar2 != 0) {
    if (param_2[0x369] == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *(int *)(param_2[0x369] + 4);
    }
    if (iVar2 == 0) {
      local_40 = (**(code **)(*param_2 + 0x19c))(param_2);
      local_3c = *param_3;
      local_38 = param_3[1];
      local_34 = param_3[2];
      dVar3 = FUN_80234440(&local_3c);
      if ((double)FLOAT_80572bfc < dVar3) {
        bVar1 = false;
        if (((FLOAT_80572bf8 == local_3c) && (FLOAT_80572bf8 == local_38)) &&
           (FLOAT_80572bf8 == local_34)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_3c,&local_3c);
        }
      }
      local_44 = (**(code **)(*param_2 + 0x19c))(param_2);
      dVar3 = FUN_8014995c(&local_44);
      dVar4 = FUN_801498e4(&local_40);
      FUN_802343c8((double)(float)(param_1 * (double)(float)(dVar3 * dVar4)),&local_3c,&local_3c);
      param_2[0x34c] = (int)local_3c;
      param_2[0x34d] = (int)local_38;
      param_2[0x34e] = (int)local_34;
      local_48 = (**(code **)(*param_2 + 0x19c))(param_2);
      dVar3 = FUN_8014995c(&local_48);
      dVar4 = FUN_801498e4(&local_40);
      param_2[0x354] = (int)(float)(dVar3 * dVar4);
    }
  }
  return;
}
