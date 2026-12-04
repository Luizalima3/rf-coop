// ===== 8026e1d4 FUN_8026e1d4 =====

void FUN_8026e1d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_802559f4();
  pcVar1 = (char *)((ulonglong)uVar4 >> 0x20);
  if ((((((pcVar1 != (char *)0x0) && (-1 < DAT_80570c28)) &&
        (iVar2 = FUN_8026ed48(pcVar1,0x40), iVar2 != 0x40)) && (((int)uVar4 != 0 && (param_3 != 0)))
       ) && ((param_4 != 0 && ((param_5 != 0 && (param_6 != 0)))))) &&
     ((param_7 != 0 &&
      (puVar3 = thunk_FUN_80270700(DAT_80571a6c,0x140,0x20), puVar3 != (undefined4 *)0x0)))) {
    puVar3[0x43] = (int)uVar4;
    puVar3[0x44] = param_3;
    puVar3[0x45] = param_4;
    puVar3[0x46] = param_5;
    puVar3[0x47] = param_6;
    puVar3[0x48] = param_7;
    puVar3[0x40] = param_8;
    puVar3[0x41] = param_9;
    puVar3[0x42] = 3;
    FUN_80004338((uint)puVar3,(uint)pcVar1,iVar2 + 1);
    FUN_8026fd70(DAT_80570c28,6,(uint)puVar3,0x40,(int)puVar3 + 0x5fU & 0xffffffe0,0x4c,-0x7fd92588,
                 puVar3);
  }
  FUN_80255a40();
  return;
}
