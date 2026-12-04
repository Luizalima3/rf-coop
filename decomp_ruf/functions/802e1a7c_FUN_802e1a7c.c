// ===== 802e1a7c FUN_802e1a7c =====

/* WARNING: Removing unreachable block (ram,0x802e1b90) */
/* WARNING: Removing unreachable block (ram,0x802e1a8c) */

double FUN_802e1a7c(int param_1,undefined4 param_2)

{
  float fVar1;
  double dVar2;
  undefined1 auStack_48 [4];
  char local_44;
  char local_42;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  (**(code **)(**(int **)(param_1 + 0x48) + 0x50))(*(int **)(param_1 + 0x48),auStack_48,param_2);
  if (*(char *)(param_1 + 0x43) == '\0') {
    dVar2 = (double)((float)((double)(CONCAT44(local_30,(int)local_42) ^ 0x80000000) -
                            DOUBLE_80577428) * *(float *)(param_1 + 0x24));
    fVar1 = (float)((double)(CONCAT44(local_28,(int)local_44) ^ 0x80000000) - DOUBLE_80577428) *
            *(float *)(param_1 + 0x24);
  }
  else {
    dVar2 = (double)*(float *)(param_1 + 0x44);
    fVar1 = (float)(dVar2 - (double)((float)((double)(CONCAT44(local_30,(int)local_42) ^ 0x80000000)
                                            - DOUBLE_80577428) * *(float *)(param_1 + 0x24))) *
            FLOAT_80577430 +
            (float)((double)(CONCAT44(local_28,(int)local_44) ^ 0x80000000) - DOUBLE_80577428) *
            *(float *)(param_1 + 0x24);
  }
  uStack_24 = (int)local_44 ^ 0x80000000;
  uStack_2c = (int)local_42 ^ 0x80000000;
  FUN_802e1bac((double)(*(float *)(param_1 + 0x2c) + fVar1),(double)*(float *)(param_1 + 0x30),
               (double)*(float *)(param_1 + 0x34));
  *(float *)(param_1 + 0x2c) = (float)((double)*(float *)(param_1 + 0x2c) + dVar2);
  return dVar2;
}
