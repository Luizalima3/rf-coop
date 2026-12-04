// ===== 801c6c90 FUN_801c6c90 =====

/* WARNING: Removing unreachable block (ram,0x801c6f70) */
/* WARNING: Removing unreachable block (ram,0x801c6ca0) */

undefined4 FUN_801c6c90(int param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_48 = *(float *)(param_1 + 0x20);
    local_44 = *(undefined4 *)(param_1 + 0x24);
    local_40 = *(float *)(param_1 + 0x28);
    FUN_802343a4(&local_48,pfVar2,&local_48);
    dVar5 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
    dVar6 = (double)(float)dVar5;
    dVar5 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    dVar6 = (double)((float)(dVar6 - dVar5) * FLOAT_80575d4c);
    dVar5 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar6 + dVar5),param_2);
    local_48 = (float)param_2[0x5f];
    local_44 = param_2[0x60];
    local_40 = (float)param_2[0x61];
    FUN_802343c8((double)FLOAT_80575d7c,&local_48,&local_48);
    param_2[0x5f] = (int)local_48;
    param_2[0x60] = local_44;
    param_2[0x61] = (int)local_40;
    if (param_2[0x44] != 0) {
      return 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    dVar5 = FUN_801c3248(param_2,(float *)(param_1 + 0x14),(float *)&DAT_804dc8b0);
    dVar6 = (double)(float)(dVar5 * (double)(float)((double)FLOAT_80575d98 *
                                                   (double)*(float *)(param_1 + 0x2c)));
    dVar5 = (double)(**(code **)(*param_2 + 0x2c))(dVar5,(double)FLOAT_80575d98,param_2);
    (**(code **)(*param_2 + 0x24))((double)(float)(dVar6 + dVar5),param_2);
    local_28 = FLOAT_80575cfc;
    local_2c = FLOAT_80575cfc;
    local_30 = FLOAT_80575cfc;
    FUN_801c3208((int)param_2,&local_30);
    FUN_802343c8((double)(FLOAT_80570950 * *(float *)(param_1 + 0x2c) * (float)param_2[0x34e] *
                         (float)param_2[7]),&local_30,&local_30);
    param_2[0x5f] = (int)local_30;
    param_2[0x60] = (int)local_2c;
    param_2[0x61] = (int)local_28;
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_3c = *(float *)(param_1 + 0x14);
    local_38 = *(undefined4 *)(param_1 + 0x18);
    local_34 = *(undefined4 *)(param_1 + 0x1c);
    FUN_802343a4(&local_3c,pfVar2,&local_3c);
    dVar5 = FUN_80234428(&local_3c);
    if ((dVar5 < (double)FLOAT_80575d9c) ||
       (iVar1 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar1, iVar1 < 1)) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      *(undefined4 *)(param_1 + 0x20) = *puVar3;
      *(undefined4 *)(param_1 + 0x24) = puVar3[1];
      *(undefined4 *)(param_1 + 0x28) = puVar3[2];
      if (param_2[0x6f] == 0x47) {
        uVar4 = (**(code **)(*param_2 + 0x1c8))(param_2);
      }
      else {
        uVar4 = (**(code **)(*param_2 + 0x208))(param_2);
      }
      (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d3c,param_2,uVar4,0,1);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
  }
  return 1;
}
