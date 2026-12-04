// ===== 801afc98 FUN_801afc98 =====

/* WARNING: Removing unreachable block (ram,0x801afe2c) */
/* WARNING: Removing unreachable block (ram,0x801afca8) */

undefined4 FUN_801afc98(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_2[0x44] == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 1) {
      iVar1 = (*(code *)(&PTR_FUN_80371f58)[*(int *)(param_1 + 0x10)])
                        (param_2,*(undefined4 *)(param_1 + 0xc));
      if (iVar1 == 0) {
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
      dVar4 = FUN_801c3248(param_2,&local_28,(float *)&DAT_804dc8b0);
      dVar5 = (double)(float)(dVar4 * (double)FLOAT_80575b60);
      dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
      (**(code **)(*param_2 + 0x24))((double)(float)(dVar5 + dVar4),param_2);
      if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 2)) {
        if (FLOAT_80575b64 <= *(float *)(param_2[0x1c] + 0x54)) {
          FUN_801c35dc((int)param_2,0x24c6);
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        }
      }
      else if (FLOAT_80575b54 <= *(float *)(param_2[0x1c] + 0x54)) {
        FUN_801c35dc((int)param_2,0x24c6);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
