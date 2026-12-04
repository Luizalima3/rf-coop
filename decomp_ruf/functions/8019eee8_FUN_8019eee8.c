// ===== 8019eee8 FUN_8019eee8 =====

void FUN_8019eee8(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if ((&DAT_8035616c)[param_3] == 0) {
    iVar1 = FUN_800d782c(param_3,param_4,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  else {
    local_28 = *param_4;
    local_24 = param_4[1];
    local_20 = param_4[2];
    iVar1 = FUN_800d7758(param_3,&local_28,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0x24);
    iVar2 = FUN_8010b43c(&DAT_804b9da0,param_5);
    *(int *)(iVar1 + 0x20) = iVar2;
    *(undefined4 *)(iVar1 + 0x24) = uVar3;
    if (((param_6 == 0) && (-1 < param_2)) && (param_2 < 0x20)) {
      *(int *)(param_1 + param_2 * 0x14 + 0xc) = iVar1;
    }
  }
  return;
}
