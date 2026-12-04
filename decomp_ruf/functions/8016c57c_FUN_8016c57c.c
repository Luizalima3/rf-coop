// ===== 8016c57c FUN_8016c57c =====

/* WARNING: Removing unreachable block (ram,0x8016c6ec) */
/* WARNING: Removing unreachable block (ram,0x8016c58c) */

void FUN_8016c57c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  double dVar5;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  if ((param_2[0x3aa] < 1) || (iVar2 = param_2[0x3aa] + -1, param_2[0x3aa] = iVar2, iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
    local_2c = *puVar3;
    local_24 = puVar3[2];
    local_28 = FLOAT_80574ca0 * (float)param_2[0x2d] + (float)puVar3[1];
    FUN_800d783c(0x6e,&local_2c,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if ((param_2[0x54] == 0x60) || (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
    dVar5 = (double)((float)param_2[8] * FLOAT_80574cbc);
    FUN_800b2470(dVar5,(int)param_2);
    if (dVar5 < (double)FLOAT_80574cc0) {
      FUN_80074de4(param_2);
      if (param_2[0x56] != 0) {
        FUN_8009608c(param_2[0x56]);
      }
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
      local_38 = *puVar3;
      local_30 = puVar3[2];
      local_34 = FLOAT_80574ca0 * (float)param_2[0x2d] + (float)puVar3[1];
      FUN_800d783c(0x6f,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
      FUN_800b31a0((int)param_2,param_2[0x3b4]);
    }
  }
  return;
}
