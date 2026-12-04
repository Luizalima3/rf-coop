// ===== 801c57cc FUN_801c57cc =====

void FUN_801c57cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  uVar6 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  if (*(int *)(iVar1 + 0x1d4) == 2) {
    FUN_8010a75c(-0x7fb46260,0x2461);
    puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    FUN_800d783c(0x41,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    puVar2 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    piVar3 = FUN_800d7768(0x31,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    *(int **)(iVar1 + 0x1d0) = piVar3;
    FUN_801c5708(iVar1,(int)piVar5);
    local_30 = (float)piVar5[0x5f];
    local_2c = (float)piVar5[0x60];
    local_28 = (float)piVar5[0x61];
    local_48 = *(float *)(param_3 + 0x14);
    local_44 = *(undefined4 *)(param_3 + 0x18);
    local_40 = *(undefined4 *)(param_3 + 0x1c);
    FUN_802343c8((double)(*(float *)(param_3 + 0x1c) * local_28 +
                         *(float *)(param_3 + 0x14) * local_30 +
                         *(float *)(param_3 + 0x18) * local_2c),&local_48,&local_48);
    local_3c = local_48;
    local_38 = local_44;
    local_34 = local_40;
    FUN_802343c8((double)FLOAT_80575d5c,&local_3c,&local_3c);
    FUN_80234380(&local_30,&local_3c,&local_30);
    piVar5[0x5f] = (int)local_30;
    piVar5[0x60] = (int)local_2c;
    piVar5[0x61] = (int)local_28;
    uVar4 = (**(code **)(*piVar5 + 0x1ec))(piVar5);
    (**(code **)(*piVar5 + 0x54))((double)FLOAT_80575d40,piVar5,uVar4,0,1);
    FUN_801c56a0(iVar1);
    *(undefined4 *)(iVar1 + 0x1d8) = 0x5a;
    *(undefined4 *)(iVar1 + 0x1d4) = 4;
  }
  FUN_80255a58();
  return;
}
