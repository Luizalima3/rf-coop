// ===== 801dcae0 FUN_801dcae0 =====

void FUN_801dcae0(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  float local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = FUN_801dcacc(param_1);
  if (uVar2 != 0) {
    bVar1 = false;
    if (((FLOAT_805761f0 == (float)param_1[2]) && (FLOAT_805761f0 == (float)param_1[3])) &&
       (FLOAT_805761f0 == (float)param_1[4])) {
      bVar1 = true;
    }
    if (bVar1) {
      puVar3 = (undefined4 *)param_1[1];
      local_1c = *puVar3;
      local_18 = puVar3[1];
      local_14 = puVar3[2];
      FUN_8015811c((int *)*param_1,&local_1c);
    }
    else {
      local_28 = (float)param_1[2];
      local_24 = param_1[3];
      local_20 = param_1[4];
      FUN_801581cc((int *)*param_1,&local_28);
    }
  }
  return;
}
