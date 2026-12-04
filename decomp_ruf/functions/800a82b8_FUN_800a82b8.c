// ===== 800a82b8 FUN_800a82b8 =====

void FUN_800a82b8(float *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar4 = FUN_80043c58((uint)param_1[0x20],&local_48);
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      if ((int)param_1[0xd] < (int)param_1[0xe]) {
        param_1[0xf] = -NAN;
      }
      if ((int)param_1[0x1d] < (int)param_1[0x1e]) {
        param_1[0x1f] = -NAN;
      }
      return;
    }
    if (*(char *)(local_48 + 0x5d) == '\0') {
      bVar1 = *(byte *)(local_48 + 0x5f);
      if (bVar1 == 6) {
LAB_800a8338:
        bVar3 = false;
        bVar2 = false;
      }
      else {
        if (bVar1 < 6) {
          if (bVar1 != 3) {
            if (2 < bVar1) {
              bVar3 = true;
              bVar2 = true;
              goto LAB_800a833c;
            }
            if (bVar1 != 0) goto LAB_800a8328;
          }
          goto LAB_800a8338;
        }
        if (8 < bVar1) goto LAB_800a8338;
LAB_800a8328:
        bVar3 = true;
        bVar2 = false;
      }
LAB_800a833c:
      if (bVar3) {
        local_30 = *(undefined4 *)(local_48 + 0x14);
        local_34 = *(undefined4 *)(local_48 + 0x10);
        local_38 = *(float *)(local_48 + 0xc);
        local_20 = local_38;
        local_1c = local_34;
        local_18 = local_30;
        FUN_800a8018(&local_38,param_1);
      }
      if (bVar2) {
        local_3c = *(undefined4 *)(local_48 + 0x70);
        local_40 = *(undefined4 *)(local_48 + 0x6c);
        local_44 = *(float *)(local_48 + 0x68);
        local_2c = local_44;
        local_28 = local_40;
        local_24 = local_3c;
        FUN_800a8018(&local_44,param_1 + 0x10);
      }
    }
    local_48 = local_48 + 0x84;
  } while( true );
}
