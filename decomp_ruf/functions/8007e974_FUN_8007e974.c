// ===== 8007e974 FUN_8007e974 =====

void FUN_8007e974(int *param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  float local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_24 = *pfVar1;
  local_20 = pfVar1[1];
  local_1c = pfVar1[2];
  puVar5 = DAT_8046ad74;
  do {
    do {
      piVar3 = DAT_804863d8;
      if (puVar5 == (undefined4 *)0x0) {
        pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
        local_3c = *pfVar1;
        local_38 = pfVar1[1];
        local_34 = pfVar1[2];
        local_48 = (float)piVar3[0x1e];
        local_44 = piVar3[0x1f];
        local_40 = piVar3[0x20];
        FUN_802343c8((double)FLOAT_8057286c,&local_48,&local_48);
        FUN_80234380(&local_3c,&local_48,&local_3c);
        (**(code **)(*param_1 + 0x1c))(param_1,&local_3c);
        return;
      }
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
    } while (((-1 < piVar3[0x27]) || (iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3), iVar2 != 0))
            || (param_1[0xbd] == 0));
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    dVar6 = FUN_802344e8(&local_24,&local_30);
  } while ((double)*(float *)(param_1[0xbd] + 8) < dVar6);
  param_1[0xaf] = 0;
  return;
}
