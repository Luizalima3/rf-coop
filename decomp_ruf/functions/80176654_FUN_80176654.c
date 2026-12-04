// ===== 80176654 FUN_80176654 =====

void FUN_80176654(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (param_2 == 3) {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    fVar2 = FLOAT_80574f64;
    local_18 = *puVar3;
    local_14 = (float)puVar3[1] - FLOAT_8057088c;
    local_10 = puVar3[2];
    fVar1 = (float)param_1[0xc5] - FLOAT_8057088c;
    param_1[0xc5] = (int)fVar1;
    if (fVar1 <= fVar2) {
      param_1[0x49] = 2;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,&local_18);
  }
  return;
}
