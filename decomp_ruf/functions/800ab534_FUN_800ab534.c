// ===== 800ab534 FUN_800ab534 =====

void FUN_800ab534(void)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_48 = DAT_80337bc8;
  local_44 = DAT_80337bcc;
  local_40 = DAT_80337bd0;
  local_3c = DAT_80337bd4;
  local_38 = DAT_80337bd8;
  local_34 = DAT_80337bdc;
  local_30 = DAT_80337be0;
  local_2c = DAT_80337be4;
  local_28 = DAT_80337be8;
  local_24 = DAT_80337bec;
  local_20 = DAT_80337bf0;
  local_1c = DAT_80337bf4;
  local_18 = DAT_80337bf8;
  puVar7 = DAT_8046b7e4;
  while( true ) {
    if (puVar7 == (undefined4 *)0x0) break;
    puVar6 = (undefined4 *)*puVar7;
    piVar5 = (int *)puVar7[2];
    puVar7 = puVar6;
    if (piVar5[0x27] < 0) {
      iVar4 = piVar5[0x97];
      iVar1 = FUN_80097da4();
      bVar2 = FUN_800ed39c(*(int *)(iVar1 + 0xc),iVar4,0xe7);
      iVar4 = piVar5[0x97];
      iVar1 = FUN_80097da4();
      bVar3 = FUN_800ed39c(*(int *)(iVar1 + 0xc),iVar4,0xa3);
      if (((uint)bVar2 == piVar5[0x40]) || ((bVar3 != 0 && ((uint)bVar3 == piVar5[0x40])))) {
        puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
        local_3c = *puVar6;
        local_30 = local_3c;
        iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
        local_38 = *(undefined4 *)(iVar1 + 4);
        local_2c = local_38;
        iVar1 = (**(code **)(*piVar5 + 0x28))(piVar5);
        local_34 = *(undefined4 *)(iVar1 + 8);
        local_28 = local_34;
        dVar8 = (double)(**(code **)(*piVar5 + 0x2c))(piVar5);
        local_20 = (float)dVar8;
        local_24 = (float)dVar8;
        (**(code **)(*piVar5 + 0x9c))(piVar5,&local_48,1);
      }
    }
  }
  return;
}
