// ===== 802c0110 FUN_802c0110 =====

/* WARNING: Removing unreachable block (ram,0x802c021c) */
/* WARNING: Removing unreachable block (ram,0x802c0214) */
/* WARNING: Removing unreachable block (ram,0x802c0128) */
/* WARNING: Removing unreachable block (ram,0x802c0120) */

undefined4 FUN_802c0110(double param_1,double param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float afStack_58 [12];
  
  if (*(int **)(param_3 + 0x28) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_3 + 0x28) + 0x50))();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_8023386c((float *)(*(int *)(param_3 + 0x2c) + 0x84),afStack_58);
      local_88 = (float)param_1;
      local_84 = (float)param_2;
      local_80 = DAT_80348628;
      FUN_8023411c(afStack_58,&local_88,&local_68);
      FUN_802d0c84(&local_78,*(int *)(param_3 + 0x2c),iVar2);
      if ((((local_68 < local_78) || (local_70 < local_68)) || (local_64 < local_6c)) ||
         (local_74 < local_64)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
