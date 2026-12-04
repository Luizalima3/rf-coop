// ===== 8027c908 FUN_8027c908 =====

void FUN_8027c908(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar5 = FUN_80255a08();
  iVar4 = (&DAT_8050b950)[(int)((ulonglong)uVar5 >> 0x20)];
  FUN_8022c2b0();
  iVar3 = *(int *)(iVar4 + 0x8bc);
  iVar2 = *(int *)(iVar4 + 0x8dc);
  FUN_8022c2d8();
  if (((iVar3 != -1) && (iVar2 != 0)) && (iVar2 = FUN_8027c74c(), iVar2 == 0)) {
    local_60 = CONCAT22(local_60._0_2_,0x15);
    local_74 = CONCAT13((char)(param_3 << 3),local_74._1_3_);
    local_4c = 0;
    FUN_80004338((int)&local_74 + 1,(uint)uVar5,param_3);
    local_48 = 0x18;
    local_44 = local_74;
    local_40 = local_70;
    local_3c = local_6c;
    local_38 = local_68;
    local_34 = local_64;
    local_30 = local_60;
    local_2c = local_5c;
    local_28 = local_58;
    local_24 = local_54;
    local_20 = local_50;
    local_1c = local_4c;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar1 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
    iVar2 = (int)cVar1;
    if (iVar2 < 0) {
      iVar2 = (int)(char)(cVar1 + (char)*(undefined4 *)(iVar4 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar4 + 0x168) + -1 == iVar2) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,(uint)&local_48,0x30);
      cVar1 = *(char *)(iVar4 + 0x161);
      iVar2 = *(int *)(iVar4 + 0x168) + -1;
      *(byte *)(iVar4 + 0x161) =
           cVar1 + 1U &
           ~((char)~((byte)((uint)(cVar1 - iVar2) >> 0x18) | (byte)((uint)(iVar2 - cVar1) >> 0x18))
            >> 7);
      FUN_8022c2d8();
      FUN_8022c2b0();
      *(char *)(iVar4 + 0x8cf) = *(char *)(iVar4 + 0x8cf) + '\x01';
      FUN_8022c2d8();
    }
  }
  FUN_80255a54();
  return;
}
