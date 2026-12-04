// ===== 8003a9e0 FUN_8003a9e0 =====

void FUN_8003a9e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 extraout_f1;
  double dVar7;
  undefined4 local_38 [2];
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  
  FUN_80255a0c();
  puVar1 = FUN_8003c9d0();
  uVar2 = 0x4e4f5320;
  pcVar3 = s_CommandBuffer_8034f638;
  DAT_80570fd4 = FUN_80040cd8(0,0x100000,0x4e4f5320,s_CommandBuffer_8034f638);
  DAT_80570fd0 = FUN_8024daa8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              DAT_80570fd4,0x100000,uVar2,pcVar3,in_r7,in_r8,in_r9,in_r10);
  iVar6 = (*(ushort *)(puVar1 + 4) + 0xf & 0xfff0) * (uint)*(ushort *)(puVar1 + 8) * 2;
  DAT_80570fd8 = FUN_80040cd8(0,iVar6,0x4e4f5320,s_FrameBuffer_8034f648);
  uRam80570fdc = FUN_80040cd8(0,iVar6,0x4e4f5320,s_FrameBuffer_8034f648);
  dVar7 = (double)FLOAT_80571f28;
  DAT_80570fe4 = DAT_80570fd8;
  uVar5 = (uint)*(ushort *)(puVar1 + 4);
  uVar4 = (uint)*(ushort *)(puVar1 + 6);
  uStack_2c = uVar5 ^ 0x80000000;
  local_30 = 0x43300000;
  uStack_24 = uVar4 ^ 0x80000000;
  local_28 = 0x43300000;
  FUN_802546e8(dVar7,dVar7,(double)(float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80571f30)
               ,(double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80571f30),dVar7,
               (double)FLOAT_80571f2c);
  FUN_80254744(0,0,uVar5,uVar4);
  dVar7 = FUN_802511fc(uVar4,(uint)*(ushort *)(puVar1 + 8));
  FUN_8025142c(dVar7);
  iVar6 = 0;
  local_38[0] = 0;
  FUN_802514f8((undefined1 *)local_38,0xffffff);
  FUN_80250ff4(0,0,uVar5,uVar4);
  FUN_80251074(uVar5);
  FUN_80251570((uint)(byte)puVar1[0x19],puVar1 + 0x1a,1,puVar1 + 0x32);
  FUN_80251754(0);
  if (puVar1[0x19] != '\0') {
    iVar6 = 2;
  }
  DAT_80570fe0 = iVar6;
  FUN_80253fc8(iVar6,0);
  uVar4 = FUN_8003a98c();
  FUN_80251768(uVar4,1);
  FUN_8003a9a0();
  FUN_80255a58();
  return;
}
