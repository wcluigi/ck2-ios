#include "funcs.h"

void F_1040a55c(CPU *c) {
  NATIVE_HOOK(0x1040a55cu) REGS; LOADALL;
L_1040a55c:;
  /* 1040a55c push 0x38 */ { u32 v_ = 0x38u; esp -= 4; M32(esp) = v_; }
  /* 1040a55e push 0x1040c1e0 */ { u32 v_ = 0x1040c1e0u; esp -= 4; M32(esp) = v_; }
  /* 1040a563 call 0x104056c0 */ esp -= 4; M32(esp) = 0x1040a568u; SAVEALL; F_104056c0(c); ABI_CHECK(0x104056c0u, 0x1040a563u); RETCHK(0x1040a568u, 0x1040a563u); LOADALL;
  /* 1040a568 mov eax, dword ptr [0x1040d040] */ { const u32 m_ = (u32)(0x1040d040u); eax = (u32)(M32(m_)); }
  /* 1040a56d mov dword ptr [ebp - 0x1c], eax */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); M32(m_) = (u32)(eax); }
  /* 1040a570 xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1040a572 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1040a575 mov dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(edi); }
  /* 1040a578 mov eax, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); eax = (u32)(M32(m_)); }
  /* 1040a57b mov ebx, dword ptr [eax] */ { const u32 m_ = (u32)(eax); ebx = (u32)(M32(m_)); }
  /* 1040a57d mov dword ptr [ebp - 0x40], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); M32(m_) = (u32)(ebx); }
  /* 1040a580 mov dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(edi); }
  /* 1040a583 mov eax, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); eax = (u32)(M32(m_)); }
  /* 1040a586 cmp eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 a_ = eax, b_ = M32(m_); u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a589 je 0x1040a702 */ if (ZF_) goto L_1040a702;
  /* 1040a58f lea ecx, [ebp - 0x30] */ ecx = (u32)((u32)(ebp + 0xffffffd0u));
  /* 1040a592 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040a593 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a594 mov esi, dword ptr [0x1040b0c8] */ { const u32 m_ = (u32)(0x1040b0c8u); esi = (u32)(M32(m_)); }
  /* 1040a59a call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1040a59cu; SAVEALL; call_ind(c, t_); RETCHK(0x1040a59cu, 0x1040a59au); LOADALL; }
  /* 1040a59c test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a59e je 0x1040a5c0 */ if (ZF_) goto L_1040a5c0;
  /* 1040a5a0 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a5a4 jne 0x1040a5c0 */ if (!ZF_) goto L_1040a5c0;
  /* 1040a5a6 lea eax, [ebp - 0x30] */ eax = (u32)((u32)(ebp + 0xffffffd0u));
  /* 1040a5a9 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a5aa push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a5ad call esi */ { u32 t_ = esi; esp -= 4; M32(esp) = 0x1040a5afu; SAVEALL; call_ind(c, t_); RETCHK(0x1040a5afu, 0x1040a5adu); LOADALL; }
  /* 1040a5af test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a5b1 je 0x1040a5c0 */ if (ZF_) goto L_1040a5c0;
  /* 1040a5b3 cmp dword ptr [ebp - 0x30], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffd0u); u32 a_ = M32(m_), b_ = 0x1u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a5b7 jne 0x1040a5c0 */ if (!ZF_) goto L_1040a5c0;
  /* 1040a5b9 mov dword ptr [ebp - 0x3c], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); M32(m_) = (u32)(0x1u); }
L_1040a5c0:;
  /* 1040a5c0 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a5c3 je 0x1040a5df */ if (ZF_) goto L_1040a5df;
  /* 1040a5c5 cmp ebx, -1 */ { u32 a_ = ebx, b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a5c8 je 0x1040a5ce */ if (ZF_) goto L_1040a5ce;
  /* 1040a5ca mov esi, ebx */ { esi = (u32)(ebx); }
  /* 1040a5cc jmp 0x1040a5da */ goto L_1040a5da;
L_1040a5ce:;
  /* 1040a5ce push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a5d1 call 0x10408250 */ esp -= 4; M32(esp) = 0x1040a5d6u; SAVEALL; F_10408250(c); ABI_CHECK(0x10408250u, 0x1040a5d1u); RETCHK(0x1040a5d6u, 0x1040a5d1u); LOADALL;
  /* 1040a5d6 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a5d7 mov esi, eax */ { esi = (u32)(eax); }
  /* 1040a5d9 inc esi */ { u32 a_ = esi; u32 r_ = (a_ + 1u) & 0xffffffffu; esi = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1040a5da:;
  /* 1040a5da mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1040a5dd jmp 0x1040a5e2 */ goto L_1040a5e2;
L_1040a5df:;
  /* 1040a5df mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
L_1040a5e2:;
  /* 1040a5e2 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a5e5 jne 0x1040a601 */ if (!ZF_) goto L_1040a601;
  /* 1040a5e7 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a5e8 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a5e9 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a5ea push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a5ed push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a5ef push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a5f2 call dword ptr [0x1040b0d8] */ { const u32 m_ = (u32)(0x1040b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a5f8u; SAVEALL; call_ind(c, t_); RETCHK(0x1040a5f8u, 0x1040a5f2u); LOADALL; }
  /* 1040a5f8 mov esi, eax */ { esi = (u32)(eax); }
  /* 1040a5fa mov dword ptr [ebp - 0x38], esi */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); M32(m_) = (u32)(esi); }
  /* 1040a5fd cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a5ff je 0x1040a659 */ if (ZF_) goto L_1040a659;
L_1040a601:;
  /* 1040a601 mov dword ptr [ebp - 4], edi */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(edi); }
  /* 1040a604 lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1040a607 add eax, 3 */ { u32 a_ = eax, b_ = 0x3u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); eax = (u32)(r_); }
  /* 1040a60a and eax, 0xfffffffc */ { u32 a_ = eax, b_ = 0xfffffffcu; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040a60d call 0x10404cf0 */ esp -= 4; M32(esp) = 0x1040a612u; SAVEALL; F_10404cf0(c); ABI_CHECK(0x10404cf0u, 0x1040a60du); RETCHK(0x1040a612u, 0x1040a60du); LOADALL;
  /* 1040a612 mov dword ptr [ebp - 0x18], esp */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); M32(m_) = (u32)(esp); }
  /* 1040a615 mov ebx, esp */ { ebx = (u32)(esp); }
  /* 1040a617 mov dword ptr [ebp - 0x48], ebx */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); M32(m_) = (u32)(ebx); }
  /* 1040a61a lea eax, [esi + esi] */ eax = (u32)((u32)(esi + esi));
  /* 1040a61d push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a61e push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a61f push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a620 call 0x10409170 */ esp -= 4; M32(esp) = 0x1040a625u; SAVEALL; F_10409170(c); ABI_CHECK(0x10409170u, 0x1040a620u); RETCHK(0x1040a625u, 0x1040a620u); LOADALL;
  /* 1040a625 add esp, 0xc */ { u32 a_ = esp, b_ = 0xcu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040a628 or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1040a62c jmp 0x1040a645 */ goto L_1040a645;
L_1040a645:;
  /* 1040a645 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a647 jne 0x1040a667 */ if (!ZF_) goto L_1040a667;
  /* 1040a649 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a64a push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1040a64c call 0x104066e3 */ esp -= 4; M32(esp) = 0x1040a651u; SAVEALL; F_104066e3(c); ABI_CHECK(0x104066e3u, 0x1040a64cu); RETCHK(0x1040a651u, 0x1040a64cu); LOADALL;
  /* 1040a651 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a652 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a653 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1040a655 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a657 jne 0x1040a660 */ if (!ZF_) goto L_1040a660;
L_1040a659:;
  /* 1040a659 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040a65b jmp 0x1040a714 */ goto L_1040a714;
L_1040a660:;
  /* 1040a660 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_1040a667:;
  /* 1040a667 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a668 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a669 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a66c push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a66f push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a671 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a674 call dword ptr [0x1040b0d8] */ { const u32 m_ = (u32)(0x1040b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a67au; SAVEALL; call_ind(c, t_); RETCHK(0x1040a67au, 0x1040a674u); LOADALL; }
  /* 1040a67a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a67c je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a682 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a685 je 0x1040a6a7 */ if (ZF_) goto L_1040a6a7;
  /* 1040a687 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a688 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a689 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a68c push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a68f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a690 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a691 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a692 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a695 call dword ptr [0x1040b07c] */ { const u32 m_ = (u32)(0x1040b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a69bu; SAVEALL; call_ind(c, t_); RETCHK(0x1040a69bu, 0x1040a695u); LOADALL; }
  /* 1040a69b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a69d je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a69f mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1040a6a2 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1040a6a5 jmp 0x1040a705 */ goto L_1040a705;
L_1040a6a7:;
  /* 1040a6a7 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6aa jne 0x1040a6c2 */ if (!ZF_) goto L_1040a6c2;
  /* 1040a6ac push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6ad push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6ae push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6af push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6b1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a6b2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6b3 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a6b6 call dword ptr [0x1040b07c] */ { const u32 m_ = (u32)(0x1040b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a6bcu; SAVEALL; call_ind(c, t_); RETCHK(0x1040a6bcu, 0x1040a6b6u); LOADALL; }
  /* 1040a6bc mov esi, eax */ { esi = (u32)(eax); }
  /* 1040a6be cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6c0 je 0x1040a705 */ if (ZF_) goto L_1040a705;
L_1040a6c2:;
  /* 1040a6c2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6c3 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a6c5 call 0x104066e3 */ esp -= 4; M32(esp) = 0x1040a6cau; SAVEALL; F_104066e3(c); ABI_CHECK(0x104066e3u, 0x1040a6c5u); RETCHK(0x1040a6cau, 0x1040a6c5u); LOADALL;
  /* 1040a6ca pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a6cb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a6cc mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1040a6cf cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6d1 je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a6d3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a6d7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a6d9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6da push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a6dd call dword ptr [0x1040b07c] */ { const u32 m_ = (u32)(0x1040b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a6e3u; SAVEALL; call_ind(c, t_); RETCHK(0x1040a6e3u, 0x1040a6ddu); LOADALL; }
  /* 1040a6e3 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6e5 jne 0x1040a6f5 */ if (!ZF_) goto L_1040a6f5;
  /* 1040a6e7 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a6ea call 0x1040549e */ esp -= 4; M32(esp) = 0x1040a6efu; SAVEALL; F_1040549e(c); ABI_CHECK(0x1040549eu, 0x1040a6eau); RETCHK(0x1040a6efu, 0x1040a6eau); LOADALL;
  /* 1040a6ef pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a6f0 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1040a6f3 jmp 0x1040a705 */ goto L_1040a705;
L_1040a6f5:;
  /* 1040a6f5 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6f9 je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a6fb mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1040a6fe mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1040a700 jmp 0x1040a705 */ goto L_1040a705;
L_1040a702:;
  /* 1040a702 mov ebx, dword ptr [ebp - 0x48] */ { const u32 m_ = (u32)(ebp + 0xffffffb8u); ebx = (u32)(M32(m_)); }
L_1040a705:;
  /* 1040a705 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a708 je 0x1040a711 */ if (ZF_) goto L_1040a711;
  /* 1040a70a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a70b call 0x1040549e */ esp -= 4; M32(esp) = 0x1040a710u; SAVEALL; F_1040549e(c); ABI_CHECK(0x1040549eu, 0x1040a70bu); RETCHK(0x1040a710u, 0x1040a70bu); LOADALL;
  /* 1040a710 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1040a711:;
  /* 1040a711 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_1040a714:;
  /* 1040a714 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1040a717 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1040a71a call 0x10404cdd */ esp -= 4; M32(esp) = 0x1040a71fu; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x1040a71au); RETCHK(0x1040a71fu, 0x1040a71au); LOADALL;
  /* 1040a71f call 0x104056fb */ esp -= 4; M32(esp) = 0x1040a724u; SAVEALL; F_104056fb(c); ABI_CHECK(0x104056fbu, 0x1040a71fu); RETCHK(0x1040a724u, 0x1040a71fu); LOADALL;
  /* 1040a724 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1040a62e(CPU *c) {
  NATIVE_HOOK(0x1040a62eu) REGS; LOADALL;
L_1040a62e:;
  /* 1040a62e xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040a630 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
  /* 1040a631 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1040a632(CPU *c) {
  NATIVE_HOOK(0x1040a632u) REGS; LOADALL;
L_1040a632:;
  /* 1040a632 mov esp, dword ptr [ebp - 0x18] */ { const u32 m_ = (u32)(ebp + 0xffffffe8u); esp = (u32)(M32(m_)); }
  /* 1040a635 call 0x1040a3ae */ esp -= 4; M32(esp) = 0x1040a63au; SAVEALL; F_1040a3ae(c); ABI_CHECK(0x1040a3aeu, 0x1040a635u); RETCHK(0x1040a63au, 0x1040a635u); LOADALL;
  /* 1040a63a xor edi, edi */ { u32 a_ = edi, b_ = edi; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); edi = (u32)(r_); }
  /* 1040a63c xor ebx, ebx */ { u32 a_ = ebx, b_ = ebx; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); ebx = (u32)(r_); }
  /* 1040a63e or dword ptr [ebp - 4], 0xffffffff */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = a_ | b_; SETFC(OP_LOGIC, 0, 0, r_, 4); M32(m_) = (u32)(r_); }
  /* 1040a642 mov esi, dword ptr [ebp - 0x38] */ { const u32 m_ = (u32)(ebp + 0xffffffc8u); esi = (u32)(M32(m_)); }
  /* 1040a645 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a647 jne 0x1040a667 */ if (!ZF_) goto L_1040a667;
  /* 1040a649 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a64a push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1040a64c call 0x104066e3 */ esp -= 4; M32(esp) = 0x1040a651u; SAVEALL; F_104066e3(c); ABI_CHECK(0x104066e3u, 0x1040a64cu); RETCHK(0x1040a651u, 0x1040a64cu); LOADALL;
  /* 1040a651 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a652 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a653 mov ebx, eax */ { ebx = (u32)(eax); }
  /* 1040a655 cmp ebx, edi */ { u32 a_ = ebx, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a657 jne 0x1040a660 */ if (!ZF_) goto L_1040a660;
  /* 1040a659 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040a65b jmp 0x1040a714 */ goto L_1040a714;
L_1040a660:;
  /* 1040a660 mov dword ptr [ebp - 0x44], 1 */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); M32(m_) = (u32)(0x1u); }
L_1040a667:;
  /* 1040a667 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a668 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a669 push dword ptr [ebp - 0x40] */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a66c push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a66f push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a671 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a674 call dword ptr [0x1040b0d8] */ { const u32 m_ = (u32)(0x1040b0d8u); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a67au; SAVEALL; call_ind(c, t_); RETCHK(0x1040a67au, 0x1040a674u); LOADALL; }
  /* 1040a67a test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a67c je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a682 cmp dword ptr [ebp + 0x18], edi */ { const u32 m_ = (u32)(ebp + 0x18u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a685 je 0x1040a6a7 */ if (ZF_) goto L_1040a6a7;
  /* 1040a687 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a688 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a689 push dword ptr [ebp + 0x1c] */ { const u32 m_ = (u32)(ebp + 0x1cu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a68c push dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a68f push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a690 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a691 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a692 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a695 call dword ptr [0x1040b07c] */ { const u32 m_ = (u32)(0x1040b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a69bu; SAVEALL; call_ind(c, t_); RETCHK(0x1040a69bu, 0x1040a695u); LOADALL; }
  /* 1040a69b test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a69d je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a69f mov eax, dword ptr [ebp + 0x18] */ { const u32 m_ = (u32)(ebp + 0x18u); eax = (u32)(M32(m_)); }
  /* 1040a6a2 mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1040a6a5 jmp 0x1040a705 */ goto L_1040a705;
L_1040a6a7:;
  /* 1040a6a7 cmp dword ptr [ebp - 0x3c], edi */ { const u32 m_ = (u32)(ebp + 0xffffffc4u); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6aa jne 0x1040a6c2 */ if (!ZF_) goto L_1040a6c2;
  /* 1040a6ac push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6ad push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6ae push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6af push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6b0 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6b1 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a6b2 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6b3 push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a6b6 call dword ptr [0x1040b07c] */ { const u32 m_ = (u32)(0x1040b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a6bcu; SAVEALL; call_ind(c, t_); RETCHK(0x1040a6bcu, 0x1040a6b6u); LOADALL; }
  /* 1040a6bc mov esi, eax */ { esi = (u32)(eax); }
  /* 1040a6be cmp esi, edi */ { u32 a_ = esi, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6c0 je 0x1040a705 */ if (ZF_) goto L_1040a705;
L_1040a6c2:;
  /* 1040a6c2 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6c3 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a6c5 call 0x104066e3 */ esp -= 4; M32(esp) = 0x1040a6cau; SAVEALL; F_104066e3(c); ABI_CHECK(0x104066e3u, 0x1040a6c5u); RETCHK(0x1040a6cau, 0x1040a6c5u); LOADALL;
  /* 1040a6ca pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a6cb pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a6cc mov dword ptr [ebp - 0x34], eax */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(eax); }
  /* 1040a6cf cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6d1 je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a6d3 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d4 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d5 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d6 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a6d7 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a6d8 push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a6d9 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a6da push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a6dd call dword ptr [0x1040b07c] */ { const u32 m_ = (u32)(0x1040b07cu); u32 t_ = M32(m_); esp -= 4; M32(esp) = 0x1040a6e3u; SAVEALL; call_ind(c, t_); RETCHK(0x1040a6e3u, 0x1040a6ddu); LOADALL; }
  /* 1040a6e3 cmp eax, edi */ { u32 a_ = eax, b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6e5 jne 0x1040a6f5 */ if (!ZF_) goto L_1040a6f5;
  /* 1040a6e7 push dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a6ea call 0x1040549e */ esp -= 4; M32(esp) = 0x1040a6efu; SAVEALL; F_1040549e(c); ABI_CHECK(0x1040549eu, 0x1040a6eau); RETCHK(0x1040a6efu, 0x1040a6eau); LOADALL;
  /* 1040a6ef pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a6f0 mov dword ptr [ebp - 0x34], edi */ { const u32 m_ = (u32)(ebp + 0xffffffccu); M32(m_) = (u32)(edi); }
  /* 1040a6f3 jmp 0x1040a705 */ goto L_1040a705;
L_1040a6f5:;
  /* 1040a6f5 cmp dword ptr [ebp - 0x40], -1 */ { const u32 m_ = (u32)(ebp + 0xffffffc0u); u32 a_ = M32(m_), b_ = 0xffffffffu; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a6f9 je 0x1040a705 */ if (ZF_) goto L_1040a705;
  /* 1040a6fb mov ecx, dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); ecx = (u32)(M32(m_)); }
  /* 1040a6fe mov dword ptr [ecx], eax */ { const u32 m_ = (u32)(ecx); M32(m_) = (u32)(eax); }
  /* 1040a700 jmp 0x1040a705 */ goto L_1040a705;
L_1040a705:;
  /* 1040a705 cmp dword ptr [ebp - 0x44], edi */ { const u32 m_ = (u32)(ebp + 0xffffffbcu); u32 a_ = M32(m_), b_ = edi; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a708 je 0x1040a711 */ if (ZF_) goto L_1040a711;
  /* 1040a70a push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 1040a70b call 0x1040549e */ esp -= 4; M32(esp) = 0x1040a710u; SAVEALL; F_1040549e(c); ABI_CHECK(0x1040549eu, 0x1040a70bu); RETCHK(0x1040a710u, 0x1040a70bu); LOADALL;
  /* 1040a710 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
L_1040a711:;
  /* 1040a711 mov eax, dword ptr [ebp - 0x34] */ { const u32 m_ = (u32)(ebp + 0xffffffccu); eax = (u32)(M32(m_)); }
L_1040a714:;
  /* 1040a714 lea esp, [ebp - 0x54] */ esp = (u32)((u32)(ebp + 0xffffffacu));
  /* 1040a717 mov ecx, dword ptr [ebp - 0x1c] */ { const u32 m_ = (u32)(ebp + 0xffffffe4u); ecx = (u32)(M32(m_)); }
  /* 1040a71a call 0x10404cdd */ esp -= 4; M32(esp) = 0x1040a71fu; SAVEALL; F_10404cdd(c); ABI_CHECK(0x10404cddu, 0x1040a71au); RETCHK(0x1040a71fu, 0x1040a71au); LOADALL;
  /* 1040a71f call 0x104056fb */ esp -= 4; M32(esp) = 0x1040a724u; SAVEALL; F_104056fb(c); ABI_CHECK(0x104056fbu, 0x1040a71fu); RETCHK(0x1040a724u, 0x1040a71fu); LOADALL;
  /* 1040a724 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1040a725(CPU *c) {
  NATIVE_HOOK(0x1040a725u) REGS; LOADALL;
L_1040a725:;
  /* 1040a725 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 1040a726 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 1040a728 push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040a729 mov eax, dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); eax = (u32)(M32(m_)); }
  /* 1040a72c lea ecx, [eax + 1] */ ecx = (u32)((u32)(eax + 0x1u));
  /* 1040a72f cmp ecx, 0x100 */ { u32 a_ = ecx, b_ = 0x100u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); }
  /* 1040a735 mov ecx, dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); ecx = (u32)(M32(m_)); }
  /* 1040a738 ja 0x1040a743 */ if (!(CF_|ZF_)) goto L_1040a743;
  /* 1040a73a mov ecx, dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); ecx = (u32)(M32(m_)); }
  /* 1040a73d movzx eax, word ptr [ecx + eax*2] */ { const u32 m_ = (u32)(ecx + eax * 2u); eax = (u32)(M16(m_)); }
  /* 1040a741 jmp 0x1040a797 */ goto L_1040a797;
L_1040a743:;
  /* 1040a743 push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 1040a744 mov edx, eax */ { edx = (u32)(eax); }
  /* 1040a746 sar edx, 8 */ { u32 n_ = (8u) & 31u; if (n_) { u32 a_ = edx; s32 s_ = sxt(a_, 4); u32 r_ = (u32)(s_ >> (n_ > 31u ? 31u : n_)) & 0xffffffffu; u32 cf_ = (u32)(s_ >> (n_ - 1u)) & 1u; SETF(OP_RES, 0, 0, r_, 4); SETC(OP_RAW, cf_, 0, 0, 4); edx = (u32)(r_); } }
  /* 1040a749 push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 1040a74a mov edi, dword ptr [ecx + 0x48] */ { const u32 m_ = (u32)(ecx + 0x48u); edi = (u32)(M32(m_)); }
  /* 1040a74d movzx esi, dl */ { esi = (u32)((edx & 0xffu)); }
  /* 1040a750 test byte ptr [edi + esi*2 + 1], 0x80 */ { const u32 m_ = (u32)(edi + esi * 2u + 0x1u); u32 a_ = M8(m_), b_ = 0x80u; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 1); }
  /* 1040a755 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 1040a756 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 1040a757 je 0x1040a768 */ if (ZF_) goto L_1040a768;
  /* 1040a759 push 2 */ { u32 v_ = 0x2u; esp -= 4; M32(esp) = v_; }
  /* 1040a75b mov byte ptr [ebp - 3], al */ { const u32 m_ = (u32)(ebp + 0xfffffffdu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1040a75e mov byte ptr [ebp - 4], dl */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)((edx & 0xffu)); }
  /* 1040a761 mov byte ptr [ebp - 2], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffeu); M8(m_) = (u8)(0x0u); }
  /* 1040a765 pop eax */ { u32 v_ = M32(esp); esp += 4; eax = (u32)(v_); }
  /* 1040a766 jmp 0x1040a772 */ goto L_1040a772;
L_1040a768:;
  /* 1040a768 mov byte ptr [ebp - 4], al */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M8(m_) = (u8)((eax & 0xffu)); }
  /* 1040a76b xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040a76d mov byte ptr [ebp - 3], 0 */ { const u32 m_ = (u32)(ebp + 0xfffffffdu); M8(m_) = (u8)(0x0u); }
  /* 1040a771 inc eax */ { u32 a_ = eax; u32 r_ = (a_ + 1u) & 0xffffffffu; eax = (u32)(r_); SETF(OP_INC, a_, 1, r_, 4); }
L_1040a772:;
  /* 1040a772 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a774 push dword ptr [ecx + 0x14] */ { const u32 m_ = (u32)(ecx + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a777 push dword ptr [ecx + 4] */ { const u32 m_ = (u32)(ecx + 0x4u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 1040a77a lea ecx, [ebp + 0xe] */ ecx = (u32)((u32)(ebp + 0xeu));
  /* 1040a77d push ecx */ { u32 v_ = ecx; esp -= 4; M32(esp) = v_; }
  /* 1040a77e push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a77f lea eax, [ebp - 4] */ eax = (u32)((u32)(ebp + 0xfffffffcu));
  /* 1040a782 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a783 push 1 */ { u32 v_ = 0x1u; esp -= 4; M32(esp) = v_; }
  /* 1040a785 call 0x10409988 */ esp -= 4; M32(esp) = 0x1040a78au; SAVEALL; F_10409988(c); ABI_CHECK(0x10409988u, 0x1040a785u); RETCHK(0x1040a78au, 0x1040a785u); LOADALL;
  /* 1040a78a add esp, 0x1c */ { u32 a_ = esp, b_ = 0x1cu; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 1040a78d test eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); }
  /* 1040a78f jne 0x1040a793 */ if (!ZF_) goto L_1040a793;
  /* 1040a791 leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1040a792 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1040a793:;
  /* 1040a793 movzx eax, word ptr [ebp + 0xe] */ { const u32 m_ = (u32)(ebp + 0xeu); eax = (u32)(M16(m_)); }
L_1040a797:;
  /* 1040a797 and eax, dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 a_ = eax, b_ = M32(m_); u32 r_ = a_ & b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 1040a79a leave */ esp = ebp; ebp = M32(esp); esp += 4;
  /* 1040a79b ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1040a9be(CPU *c) {
  NATIVE_HOOK(0x1040a9beu) REGS; LOADALL;
L_1040a9be:;
  /* 1040a9be jmp dword ptr [0x1040b008] */ { const u32 m_ = (u32)(0x1040b008u); u32 t_ = M32(m_); SAVEALL; call_ind(c, t_); return; }
}

void F_1040a9d0(CPU *c) {
  NATIVE_HOOK(0x1040a9d0u) REGS; LOADALL;
L_1040a9d0:;
  /* 1040a9d0 mov eax, dword ptr [ebp - 0x10] */ { const u32 m_ = (u32)(ebp + 0xfffffff0u); eax = (u32)(M32(m_)); }
  /* 1040a9d3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 1040a9d4 call 0x10404ca7 */ esp -= 4; M32(esp) = 0x1040a9d9u; SAVEALL; F_10404ca7(c); ABI_CHECK(0x10404ca7u, 0x1040a9d4u); RETCHK(0x1040a9d9u, 0x1040a9d4u); LOADALL;
  /* 1040a9d9 pop ecx */ { u32 v_ = M32(esp); esp += 4; ecx = (u32)(v_); }
  /* 1040a9da ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
}

void F_1040a9db(CPU *c) {
  NATIVE_HOOK(0x1040a9dbu) REGS; LOADALL;
  goto L_1040a9db;
L_10404dc4:;
  /* 10404dc4 push ebp */ { u32 v_ = ebp; esp -= 4; M32(esp) = v_; }
  /* 10404dc5 mov ebp, esp */ { ebp = (u32)(esp); }
  /* 10404dc7 sub esp, 4 */ { u32 a_ = esp, b_ = 0x4u; u32 r_ = (a_ - b_) & 0xffffffffu; SETFC(OP_SUB, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10404dca push ebx */ { u32 v_ = ebx; esp -= 4; M32(esp) = v_; }
  /* 10404dcb push esi */ { u32 v_ = esi; esp -= 4; M32(esp) = v_; }
  /* 10404dcc push edi */ { u32 v_ = edi; esp -= 4; M32(esp) = v_; }
  /* 10404dcd cld */ c->df = 0;
  /* 10404dce mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10404dd1 xor eax, eax */ { u32 a_ = eax, b_ = eax; u32 r_ = a_ ^ b_; SETFC(OP_LOGIC, 0, 0, r_, 4); eax = (u32)(r_); }
  /* 10404dd3 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10404dd4 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10404dd5 push eax */ { u32 v_ = eax; esp -= 4; M32(esp) = v_; }
  /* 10404dd6 push dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10404dd9 push dword ptr [ebp + 0x14] */ { const u32 m_ = (u32)(ebp + 0x14u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10404ddc push dword ptr [ebp + 0x10] */ { const u32 m_ = (u32)(ebp + 0x10u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10404ddf push dword ptr [ebp + 0xc] */ { const u32 m_ = (u32)(ebp + 0xcu); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10404de2 push dword ptr [ebp + 8] */ { const u32 m_ = (u32)(ebp + 0x8u); u32 v_ = M32(m_); esp -= 4; M32(esp) = v_; }
  /* 10404de5 call 0x104060d6 */ esp -= 4; M32(esp) = 0x10404deau; SAVEALL; F_104060d6(c); ABI_CHECK(0x104060d6u, 0x10404de5u); RETCHK(0x10404deau, 0x10404de5u); LOADALL;
  /* 10404dea add esp, 0x20 */ { u32 a_ = esp, b_ = 0x20u; u32 r_ = (a_ + b_) & 0xffffffffu; SETFC(OP_ADD, a_, b_, r_, 4); esp = (u32)(r_); }
  /* 10404ded mov dword ptr [ebp - 4], eax */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); M32(m_) = (u32)(eax); }
  /* 10404df0 pop edi */ { u32 v_ = M32(esp); esp += 4; edi = (u32)(v_); }
  /* 10404df1 pop esi */ { u32 v_ = M32(esp); esp += 4; esi = (u32)(v_); }
  /* 10404df2 pop ebx */ { u32 v_ = M32(esp); esp += 4; ebx = (u32)(v_); }
  /* 10404df3 mov eax, dword ptr [ebp - 4] */ { const u32 m_ = (u32)(ebp + 0xfffffffcu); eax = (u32)(M32(m_)); }
  /* 10404df6 mov esp, ebp */ { esp = (u32)(ebp); }
  /* 10404df8 pop ebp */ { u32 v_ = M32(esp); esp += 4; ebp = (u32)(v_); }
  /* 10404df9 ret */ c->popped = M32(esp); esp += 4u; SAVEALL; return;
L_1040a9db:;
  /* 1040a9db mov eax, 0x1040c2cc */ { eax = (u32)(0x1040c2ccu); }
  /* 1040a9e0 jmp 0x10404dc4 */ goto L_10404dc4;
}
