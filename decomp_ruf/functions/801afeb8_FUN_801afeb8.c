// ===== 801afeb8 FUN_801afeb8 =====

/* WARNING: Removing unreachable block (ram,0x801afff0) */
/* WARNING: Removing unreachable block (ram,0x801afec8) */

undefined4 FUN_801afeb8(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    dVar4 = FUN_801c3248(param_2,&local_28,(float *)&DAT_804dc8b0);
    dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575b60);
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
    if (param_2[0x44] != 0) {
      uVar3 = (**(code **)(*param_2 + 0x204))(param_2);
      (**(code **)(*param_2 + 0x54))((double)FLOAT_80575af8,param_2,uVar3,0,1);
      FUN_8010a75c(-0x7fb46260,0x24ba);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
  }
  return 1;
}
