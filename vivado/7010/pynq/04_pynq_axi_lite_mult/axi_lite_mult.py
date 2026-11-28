
# coding: utf-8

# In[7]:


from pynq import Overlay
lay=Overlay('design_1.bit')
get_ipython().magic('pinfo lay')


# In[8]:


mult_int=lay.mult_int_0
get_ipython().magic('pinfo mult_int')


# In[9]:


mult_int.register_map


# In[10]:


mult_int.register_map.ina=10
mult_int.register_map.inb=5
mult_int.register_map.outc


# In[11]:


mult_int.write(0x10,100)
mult_int.write(0x18,15)
mult_int.read(0x20)

