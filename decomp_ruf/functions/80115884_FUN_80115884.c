// ===== 80115884 FUN_80115884 =====

/* WARNING: Removing unreachable block (ram,0x80115a2c) */
/* WARNING: Removing unreachable block (ram,0x80115a24) */
/* WARNING: Removing unreachable block (ram,0x8011589c) */
/* WARNING: Removing unreachable block (ram,0x80115894) */

void FUN_80115884(int param_1,char *param_2)

{
  double dVar1;
  double dVar2;
  undefined4 local_68;
  undefined4 local_64;
  char local_60;
  char local_5f;
  char local_5e;
  char local_5d;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x80) < 0) {
    local_68 = *(undefined4 *)param_2;
    local_5c = local_68;
    FUN_8010f888((double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x3c),
                 (double)*(float *)(param_1 + 0x40),(undefined1 *)&local_68);
    if (*(int *)(param_1 + 0x44) != 0) {
      local_44 = FLOAT_80574124;
      local_48 = FLOAT_80574124;
      local_4c = FLOAT_80574124;
      local_5c = CONCAT13(local_5c._0_1_ + 'P',local_5c._1_3_);
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_4c);
      local_64 = local_5c;
      FUN_8010f888((double)local_4c,(double)local_44,(double)FLOAT_80574120,(undefined1 *)&local_64)
      ;
    }
    local_40 = *(float *)(param_1 + 0x4c);
    local_3c = *(undefined4 *)(param_1 + 0x50);
    local_38 = *(float *)(param_1 + 0x54);
    dVar1 = (double)(**(code **)(**(int **)(param_1 + 0x58) + 0x2c))();
    local_58 = local_40;
    local_54 = local_3c;
    local_50 = local_38;
    dVar2 = FUN_80262704(dVar1);
    dVar2 = (double)(float)dVar2;
    dVar1 = FUN_80262b10(dVar1);
    local_40 = (float)((double)local_58 * dVar2 +
                      (double)(float)((double)local_50 * (double)(float)dVar1));
    local_38 = (float)((double)local_58 * -(double)(float)dVar1 +
                      (double)(float)((double)local_50 * dVar2));
    FUN_80234380(&local_40,(float *)(param_1 + 0x34),&local_40);
    local_5f = param_2[1];
    local_60 = *param_2 + -1;
    local_5e = param_2[2];
    local_5d = param_2[3];
    *param_2 = local_60;
    FUN_8010f888((double)local_40,(double)local_38,(double)FLOAT_80574120,&local_60);
  }
  return;
}
