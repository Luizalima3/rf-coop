// ===== 801abe70 FUN_801abe70 =====

/* WARNING: Removing unreachable block (ram,0x801ac064) */
/* WARNING: Removing unreachable block (ram,0x801abe80) */

void FUN_801abe70(int param_1,int *param_2)

{
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  int local_38;
  int local_34 [6];
  
  if (*(int *)(param_1 + 0xf0) < 1) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    uVar2 = FUN_801c3410((double)FLOAT_80575a50,param_2,pfVar1);
    if (uVar2 == 0) {
      if (DAT_80571364 == '\0') {
        DAT_804dbe38 = &DAT_80371cd0;
        DAT_804dbe3c = FUN_801c38ac(&DAT_804dbe38);
        DAT_804dbe38 = &DAT_80372f30;
        DAT_80571364 = '\x01';
      }
      FUN_801c3608((int)(param_2 + 0x33f),DAT_804dbe3c);
      if (DAT_80571361 == '\0') {
        FUN_801ab6a0((undefined4 *)&DAT_804db898);
        FUN_802551b8(&DAT_804db898,FUN_801ab454,(undefined4 *)&DAT_804db638);
        DAT_80571361 = '\x01';
      }
      FUN_801c36bc((int)(param_2 + 0x33f),DAT_804db89c);
      return;
    }
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  param_2[0x34d] = 0;
  uVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575a9c,param_2,uVar3,0,1);
  local_34[0] = param_2[0x54];
  local_38 = 8;
  dVar4 = FUN_8014a130(&local_38,0);
  dVar4 = (double)(float)(dVar4 / (double)FLOAT_80575a90);
  local_34[2] = FUN_801495bc(local_34);
  local_34[2] = local_34[2] ^ 0x80000000;
  local_34[1] = 0x43300000;
  FUN_8006f570((double)FLOAT_80575aa8,
               (double)(float)(dVar4 * (double)(float)((double)CONCAT44(0x43300000,local_34[2]) -
                                                      DOUBLE_80575aa0)),param_1 + 8,0,&DAT_804890c8,
               (int *)0x0,0,0x415);
  FUN_800701d4(param_1 + 8,param_2[0x1c],0x68,&DAT_804890c8);
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_8006ff58(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}
