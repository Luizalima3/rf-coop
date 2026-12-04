// ===== 8011524c FUN_8011524c =====

/* WARNING: Removing unreachable block (ram,0x80115380) */
/* WARNING: Removing unreachable block (ram,0x8011525c) */

void FUN_8011524c(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  undefined4 local_38;
  undefined4 local_34;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  if ((*(int *)(param_1 + 0x78) != 0) && (*(int *)(*(int *)(param_1 + 0x78) + 0x80) < 0)) {
    local_38 = *(undefined4 *)param_2;
    local_2c = local_38;
    FUN_8010fa28((float *)(param_1 + 0x40),(undefined1 *)&local_38);
    if (*(int *)(param_1 + 0x70) != 0) {
      local_20 = FLOAT_80574124;
      local_24 = FLOAT_80574124;
      local_28 = FLOAT_80574124;
      local_2c = CONCAT13(local_2c._0_1_ + -1,local_2c._1_3_);
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_28);
      local_34 = local_2c;
      FUN_8010f888((double)local_28,(double)local_20,(double)FLOAT_80574120,(undefined1 *)&local_34)
      ;
    }
    local_2f = param_2[1];
    local_30 = *param_2 + -1;
    local_2e = param_2[2];
    local_2d = param_2[3];
    piVar1 = *(int **)(param_1 + 0x78);
    *param_2 = local_30;
    iVar2 = (**(code **)(*piVar1 + 0x28))();
    dVar4 = (double)*(float *)(iVar2 + 8);
    pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    FUN_8010f888((double)*pfVar3,dVar4,(double)FLOAT_80574120,&local_30);
  }
  return;
}
