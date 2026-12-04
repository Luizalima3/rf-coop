// ===== 800b62f8 FUN_800b62f8 =====

/* WARNING: Removing unreachable block (ram,0x800b6450) */
/* WARNING: Removing unreachable block (ram,0x800b6308) */

void FUN_800b62f8(int param_1,uint param_2)

{
  double dVar1;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(param_1 + 0xe94) != 0) {
    if (DAT_80571130 == 0) {
      if ((*(int *)(param_1 + 0xea0) == 0) || (*(int *)(param_1 + 0xcc) == 0)) {
        FUN_8007e6d4(param_1,param_2);
      }
      else {
        local_38 = DAT_80337c48;
        local_34 = DAT_80337c4c;
        local_30 = DAT_80337c50;
        local_2c = DAT_80337c54;
        dVar1 = FUN_80045764((double)*(float *)(param_1 + 0xea4),&local_38);
        local_48 = (float)dVar1;
        local_58 = DAT_803d27a0;
        local_54 = DAT_803d27a4;
        local_50 = DAT_803d27a8;
        local_4c = DAT_803d27ac;
        local_3c = DAT_803d27ac;
        local_44 = (float)dVar1;
        local_40 = (float)dVar1;
        FUN_8004a4fc(&local_48);
        FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
        FUN_8004a4fc(&local_58);
        FUN_80253f64(1,3,1);
        local_68 = DAT_803d27a0;
        dVar1 = (double)DAT_803d27ac;
        local_64 = DAT_803d27a4;
        local_60 = DAT_803d27a8;
        local_5c = FLOAT_80572c14;
        FUN_8004a4fc(&local_68);
        FUN_800318a8(*(int *)(param_1 + 0x1668),param_2);
        local_5c = (float)dVar1;
        FUN_8004a4fc(&local_68);
      }
    }
    else if (*(char *)(param_1 + 0x368) != '\0') {
      FUN_8007e6d4(param_1,param_2);
    }
  }
  return;
}
