// ===== 80155028 FUN_80155028 =====

int * FUN_80155028(int param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  
  puVar5 = DAT_8046ad74;
  do {
    piVar3 = (int *)0x0;
    if (puVar5 == (undefined4 *)0x0) break;
    puVar4 = (undefined4 *)*puVar5;
    piVar3 = (int *)puVar5[2];
    puVar5 = puVar4;
  } while ((((piVar3[0x2e] != 2) || (iVar2 = (**(code **)(*piVar3 + 0x13c))(piVar3), iVar2 == 0)) ||
           (-1 < piVar3[0x27])) ||
          (((iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3), iVar2 == 0 ||
            (iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3), iVar2 != 0)) || (piVar3[0x6c] != 0))));
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 4);
    local_38 = *(float *)(iVar2 + 0xcf4);
    local_34 = *(undefined4 *)(iVar2 + 0xcf8);
    local_30 = *(float *)(iVar2 + 0xcfc);
    FUN_802343a4(&local_38,(float *)(piVar3 + 0x33d),&local_38);
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    iVar2 = *(int *)(param_1 + 4);
    local_2c = *(float *)(iVar2 + 0xcf4);
    local_28 = *(undefined4 *)(iVar2 + 0xcf8);
    local_24 = *(float *)(iVar2 + 0xcfc);
    FUN_802343a4(&local_2c,pfVar1,&local_2c);
    if ((int)((local_38 * local_38 + local_30 * local_30) -
             (local_2c * local_2c + local_24 * local_24)) < 0) {
      return piVar3;
    }
  }
  return DAT_804863d8;
}
