// ===== 80063d50 FUN_80063d50 =====

void FUN_80063d50(int *param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((((DAT_8057118c & 4) != 0) && (-1 < (int)(param_1[0x27] << 5 | (uint)param_1[0x27] >> 0x1b)))
     && (iVar2 = (**(code **)(*param_1 + 0x70))(), piVar5 = DAT_804863d8, iVar2 == 0)) {
    if (((param_1[0x2e] != 0) &&
        (iVar2 = (**(code **)(*DAT_804863d8 + 0x70))(DAT_804863d8), iVar2 == 0)) &&
       (uVar1 = piVar5[0x27], -1 < (int)(uVar1 << 5 | uVar1 >> 0x1b))) {
      FUN_80063ef8(param_1,param_2,piVar5);
    }
    puVar4 = DAT_8046b7e4;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar5 = (int *)puVar4[2];
      puVar4 = puVar3;
      if (((piVar5 != param_1) && (piVar5[0x27] < 0)) &&
         ((iVar2 = (**(code **)(*piVar5 + 0x70))(piVar5), iVar2 == 0 &&
          (-1 < (int)(piVar5[0x27] << 5 | (uint)piVar5[0x27] >> 0x1b))))) {
        FUN_80063ef8(param_1,param_2,piVar5);
      }
    }
    puVar4 = DAT_8046ad74;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar5 = (int *)puVar4[2];
      puVar4 = puVar3;
      if ((((piVar5 != param_1) && (piVar5[0x27] < 0)) &&
          (iVar2 = (**(code **)(*piVar5 + 0x70))(piVar5), iVar2 == 0)) &&
         (-1 < (int)(piVar5[0x27] << 5 | (uint)piVar5[0x27] >> 0x1b))) {
        FUN_80063ef8(param_1,param_2,piVar5);
      }
    }
  }
  return;
}
