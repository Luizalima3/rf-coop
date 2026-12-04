// ===== 800b67a0 FUN_800b67a0 =====

/* WARNING: Removing unreachable block (ram,0x800b6af0) */
/* WARNING: Removing unreachable block (ram,0x800b67b0) */

undefined4 FUN_800b67a0(float *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  bVar1 = false;
  if (((FLOAT_80572c90 == param_1[6]) && (FLOAT_80572c90 == param_1[7])) &&
     (FLOAT_80572c90 == param_1[8])) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    local_2c = *param_3;
    local_28 = param_3[1];
    local_24 = param_3[2];
    FUN_802343a4(&local_2c,param_2,&local_2c);
    bVar1 = false;
    if (((FLOAT_80572c90 == local_2c) && (FLOAT_80572c90 == local_28)) &&
       (FLOAT_80572c90 == local_24)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else {
      bVar1 = false;
      if (((FLOAT_80572c90 == local_2c) && (FLOAT_80572c90 == local_28)) &&
         (FLOAT_80572c90 == local_24)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_2c,&local_2c);
      }
      if (local_24 * param_1[8] + local_2c * param_1[6] + local_28 * param_1[7] <= FLOAT_80572c90) {
        local_44 = *param_2;
        local_40 = param_2[1];
        local_3c = param_2[2];
        local_50 = *param_3;
        local_4c = param_3[1];
        local_48 = param_3[2];
        local_30 = FLOAT_80572c90;
        local_34 = FLOAT_80572c90;
        local_38 = FLOAT_80572c90;
        iVar3 = FUN_80078e80(&local_38,0,param_1,param_1 + 6,&local_44,&local_50);
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          local_78 = param_1[5];
          local_7c = param_1[1];
          local_80 = param_1[3];
          local_74 = local_80;
          local_70 = local_7c;
          local_6c = local_78;
          FUN_802343a4(&local_74,param_1,&local_74);
          local_2c = local_74;
          local_28 = local_70;
          local_24 = local_6c;
          local_5c = local_38;
          local_58 = local_34;
          local_54 = local_30;
          FUN_802343a4(&local_5c,param_1,&local_5c);
          dVar5 = (double)(local_54 * local_24 + local_5c * local_2c + local_58 * local_28);
          dVar4 = FUN_80234428(&local_2c);
          if ((dVar5 < (double)FLOAT_80572c90) || (dVar4 < dVar5)) {
            uVar2 = 0;
          }
          else {
            local_84 = param_1[2];
            local_88 = param_1[4];
            local_8c = *param_1;
            FUN_802343a4(&local_8c,param_1,&local_8c);
            local_2c = local_8c;
            local_28 = local_88;
            local_24 = local_84;
            local_68 = local_38;
            local_64 = local_34;
            local_60 = local_30;
            FUN_802343a4(&local_68,param_1 + 3,&local_68);
            dVar5 = (double)(local_54 * local_24 + local_5c * local_2c + local_58 * local_28);
            dVar4 = FUN_80234428(&local_2c);
            if ((dVar5 < (double)FLOAT_80572c90) || (dVar4 < dVar5)) {
              uVar2 = 0;
            }
            else {
              uVar2 = 1;
            }
          }
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
